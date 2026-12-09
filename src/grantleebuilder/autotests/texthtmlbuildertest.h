/*
   SPDX-FileCopyrightText: 2020-2026 Laurent Montel <montel@kde.org>

   SPDX-License-Identifier: LGPL-2.0-or-later
*/

#pragma once
#include <QObject>

class TextHTMLBuilderTest : public QObject
{
    Q_OBJECT
public:
    explicit TextHTMLBuilderTest(QObject *parent = nullptr);
    ~TextHTMLBuilderTest() override = default;
private Q_SLOTS:
    void testHtmlText_data();
    void testHtmlText();
    void testHtmlWithTab();
    void testSingleFormat();
    void testDoubleFormat();
    void testDoubleStartDifferentFinish();
    void testDoubleStartDifferentFinishReverseOrder();
    void testDifferentStartDoubleFinish();
    void testDifferentStartDoubleFinishReverseOrder();
    void testOverlap();
    void testAnchor();
    void testAnchorWithFormattedContent();
    void testAdjacentAnchors();
    void testNestedFormatting();
    void testSpan();
    void testDoubleSpan();
    void testSpanNesting();
    void testEdgeCaseLeft();
    void testEdgeCaseRight();
    void testImage();
    void testImageResized();
    void testEachFormatTagSingly();
    void testHorizontalRule();
    void testNewlines();
    void testNewlinesThroughQTextCursor();
    void testInsertImage();
    void testInsertImageWithSize();
    void testTitle1();
    void testBug421908();
    void testBug421908_2();
    void testBug421908_full();
    void testBug436880();
    void testBug442416();
    void testBug442416Bis();
    void testBugTextColor();
    void testBugIndent443534();
    void testBug504090();
    void testTableBorder_data();
    void testTableBorder();
    void testTableBorderFromFormat_data();
    void testTableBorderFromFormat();
    void testTableBorderCollapse_data();
    void testTableBorderCollapse();
    void testTableBorderCollapseFromFormat_data();
    void testTableBorderCollapseFromFormat();
    void testTableBorderStyleAndColor_data();
    void testTableBorderStyleAndColor();
    void testTableMargins();
    void testTablePadding();
    void testTableFloat_data();
    void testTableFloat();
    void testTableHeight_data();
    void testTableHeight();
    void testTableStyleDeclarationsShareOneAttribute();
    void testTableCellsUnaffectedByBorder();
    void testTableBackgroundColor();
    void testTableAlignment();
    void testTableCellSpans();
    void testTableCellBackgroundColor();
    void testTableCellvAlignment();
    void testParagraphMarginsCarryCssUnit();
    void testBlockQuoteMarginsCarryCssUnit();
    void testTableCellPadding();
    void testTableCellPaddingExplicitZero();
    void testTableHeaderCellPadding();
    void testTableCellBorder_data();
    void testTableCellBorder();
    void testTableCellBorderStyleKeyword_data();
    void testTableCellBorderStyleKeyword();
    void testTableCellBorderAndPaddingShareOneStyleAttribute();
    void testTableHeaderCellBorder();
    void testOrderedListStart_data();
    void testOrderedListStart();
    void testFontFamilyQuoting_data();
    void testFontFamilyQuoting();
    void testFontSpanReopenedAfterInterruption_data();
    void testFontSpanReopenedAfterInterruption();
    void testHeavyFontWeightKeepsStrongOpen_data();
    void testHeavyFontWeightKeepsStrongOpen();
    void testTranslucentSpanColor_data();
    void testTranslucentSpanColor();
};
