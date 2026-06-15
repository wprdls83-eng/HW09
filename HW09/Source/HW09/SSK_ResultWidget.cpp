#include "SSK_ResultWidget.h"

#include "Components/TextBlock.h"

void USSK_ResultWidget::SetResultText(
	const FString& Message)
{
	if (TB_Result)
	{
		TB_Result->SetText(
			FText::FromString(Message));
	}
}