#include "battle.h"
#include "battle/monster.h"
#include "battle/player.h"

extern "C" bool sub_080725E8();
extern "C" Struct160* sub_08072608();
extern "C" s32 getPartyCount();
extern "C" Player* GetPlayer(s32);

extern "C" ASM_FUNC("asm/non_matching/guest/sub_08061024.inc", void sub_08061024());
extern "C" ASM_FUNC("asm/non_matching/guest/sub_08061048.inc", void sub_08061048());
extern "C" ASM_FUNC("asm/non_matching/guest/tellPresent.inc", void tellPresent());
extern "C" ASM_FUNC("asm/non_matching/guest/druggedPresentCheck.inc", void druggedPresentCheck());

extern "C" Player* reqInventorySlot() {
    for (int i = 0; i < getPartyCount(); i++) {
        Player* player = GetPlayer(i);
        if (player->player_414() < 16) {
            return player;
        }
    }

    return NULL;
}

extern "C" ASM_FUNC("asm/non_matching/guest/tellPlayerInventoryFull.inc", void tellPlayerInventoryFull());
extern "C" ASM_FUNC("asm/non_matching/guest/throwAwayItem.inc", void throwAwayItem());
extern "C" ASM_FUNC("asm/non_matching/guest/sub_08061678.inc", void sub_08061678());
extern "C" ASM_FUNC("asm/non_matching/guest/sub_080616C4.inc", void sub_080616C4());
extern "C" ASM_FUNC("asm/non_matching/guest/checkGiveUpItem.inc", void checkGiveUpItem());
extern "C" ASM_FUNC("asm/non_matching/guest/tellGaveUpItem.inc", void tellGaveUpItem());
extern "C" ASM_FUNC("asm/non_matching/guest/sub_08061954.inc", void sub_08061954());
extern "C" ASM_FUNC("asm/non_matching/guest/sub_08061974.inc", void init__18PlayerSkillFactory());
extern "C" ASM_FUNC("asm/non_matching/guest/sub_08061A3C.inc", void put__18PlayerSkillFactoryUsPFUsP4Unit_Pv());
extern "C" ASM_FUNC("asm/non_matching/guest/sub_08061A4C.inc", void create__18PlayerSkillFactoryUsP4Unit());
extern "C" ASM_FUNC("asm/non_matching/guest/sub_08061A68.inc", void sub_08061A68());
extern "C" ASM_FUNC("asm/non_matching/guest/sub_08061AE8.inc", void sub_08061AE8());
extern "C" ASM_FUNC("asm/non_matching/guest/sub_08061B30.inc", void sub_08061B30());
extern "C" ASM_FUNC("asm/non_matching/guest/sub_08061B94.inc", void sub_08061B94());
extern "C" ASM_FUNC("asm/non_matching/guest/sub_08061C0C.inc", void sub_08061C0C());
extern "C" ASM_FUNC("asm/non_matching/guest/sub_08061C1C.inc", void sub_08061C1C());
extern "C" ASM_FUNC("asm/non_matching/guest/sub_08061CC8.inc", void sub_08061CC8());
extern "C" ASM_FUNC("asm/non_matching/guest/sub_08061DE4.inc", void sub_08061DE4());
extern "C" ASM_FUNC("asm/non_matching/guest/sub_08061DE8.inc", void sub_08061DE8());
