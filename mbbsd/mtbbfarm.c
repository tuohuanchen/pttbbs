/* MilkTea: MtBBFarm (米博士農場) -- 最小版：進得去、出得來、顯示米幣，唯一按鍵 q。
 * 還沒有田、題目、作物；這裡只確認入口、狀態與畫面可用。 */
#include "bbs.h"

#define lockreturn0(unmode, state) if(lockutmpmode(unmode, state)) return 0

int
mtbbfarm_main(void)
{
    lockreturn0(MTBBFARM, LOCK_MULTI);

    reload_money();
    vs_hdr(BBSMNAME2 "農場");

    move(19, 0);
    vbarf(ANSI_COLOR(44;37) " " MONEYNAME ":" ANSI_COLOR(33) " %d", cuser.money);
    prints("\n" ANSI_COLOR(33) "(" ANSI_COLOR(37) "q" ANSI_COLOR(33) ")離開:" ANSI_RESET);

    while (vkey() != 'q')
	;

    unlockutmpmode();
    return 0;
}
