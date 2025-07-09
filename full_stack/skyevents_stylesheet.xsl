<?xml version="1.0" encoding="UTF-8"?>
<xsl:stylesheet version="1.0" xmlns:xsl="http://www.w3.org/1999/XSL/Transform" xmlns:xhtml="http://www.w3.org/1999/xhtml">
  <xsl:output method="xml" indent="yes"/>
  
  <xsl:template match="/">
    <html lang="en">
      <head>
        <title><xsl:value-of select="xhtml:website/xhtml:head/xhtml:title"/></title>
        <link rel="stylesheet" href="{xhtml:website/xhtml:head/xhtml:stylesheet/text()}"/>
      </head>
      <body>
        <header>
          <nav>
            <h2 class="eventmgmt">
              <a href="homepage.html"><xsl:value-of select="xhtml:website/xhtml:head/xhtml:h2"/></a>
            </h2>
            <ul class="all-links">
              <xsl:apply-templates select="xhtml:website/xhtml:head/xhtml:nav/xhtml:ul/xhtml:li"/>
            </ul>
          </nav>
        </header>
        <xsl:apply-templates select="xhtml:website/xhtml:body/*"/>
      </body>
    </html>
  </xsl:template>
  <xsl:template match="xhtml:li">
    <li>
      <a href="{xhtml:a/@href}">
        <xsl:value-of select="xhtml:a"/>
      </a>
      <xsl:if test="xhtml:services">
        <submenu>
          <xsl:apply-templates select="xhtml:services/xhtml:submenu/xhtml:item"/>
        </submenu>
      </xsl:if>
    </li>
  </xsl:template>
  
  <xsl:template match="xhtml:item">
    <item>
      <a href="{xhtml:a/@href}">
        <xsl:value-of select="xhtml:a"/>
      </a>
    </item>
  </xsl:template>
  
  <xsl:template match="xhtml:section">
    <section>
      <xsl:attribute name="id">
        <xsl:value-of select="@id"/>
      </xsl:attribute>
      <xsl:apply-templates/>
    </section>
  </xsl:template>
  
  <xsl:template match="xhtml:carousel">
    <div class="carousel">
      <xsl:apply-templates select="xhtml:slide"/>
    </div>
  </xsl:template>
  
  <xsl:template match="xhtml:slide">
    <div class="slide">
      <img src="{xhtml:img/@src}" alt="{xhtml:img/@alt}"/>
      <div class="caption">
        <h3><xsl:value-of select="xhtml:caption/xhtml:h3"/></h3>
        <p><xsl:value-of select="xhtml:caption/xhtml:p"/></p>
      </div>
    </div>
  </xsl:template>
</xsl:stylesheet>
