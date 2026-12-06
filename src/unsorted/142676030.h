#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1426774c0_2 s_14003bf10_2
#define s_142676030_32 s_140001550_32
#define s_142676030_33 s_140001550_33
#define s_1426760d0_32 s_140788170_33
#define s_142676ac0_32 s_140001550_32
#define s_142676ac0_33 s_140001550_33
#define s_142676b50_32 s_140001550_32
#define s_142676b50_33 s_140001550_33
#define s_142676bf0_32 s_140001550_32
#define s_142676bf0_33 s_140001550_33
#define s_142676d00_32 s_140001550_32
#define s_142676d00_33 s_140001550_33
#define s_142676df0_32 s_140001550_32
#define s_142676df0_33 s_140001550_33
#define s_142677090_32 s_14011ab90_32
#define s_142677090_33 s_140026960_0
#define s_142677090_34 s_140001830_35
#define s_1426771f0_32 s_140788170_33
#define s_142677340_32 s_141d49650_37
#define s_142677460_0 s_14005c700_37
#define s_1426774c0_32 s_14003b4a0_32
#define s_142677880_32 s_1400095a0_32
#define s_142677c00_32 s_14002eb40_36
#define s_142677c00_33 s_14002eb40_36
#define s_142677c00_34 s_14002eb40_36
#define s_142677c00_35 s_14002eb40_36
#define s_142677c00_36 s_14002eb40_36
#define s_142677c00_37 s_14002eb40_36
#define s_142677c00_38 s_14002eb40_36
#define s_142677c00_39 s_14002eb40_36
#define s_142677c00_40 s_14002eb40_36
#define s_142677c00_41 s_14002eb40_36
#define s_142677c00_42 s_14002eb40_36
#define s_142677c00_43 s_14002eb40_36
#define s_142677c00_44 s_14002eb40_36
#define s_142677c00_45 s_14002eb40_36
#define s_142677c00_46 s_14002eb40_36
#define s_142677c00_47 s_14002eb40_36
#define s_142677c00_48 s_14002eb40_36
#define s_142677c00_49 s_14002eb40_36
#define s_142678190_32 s_14002eb40_36
#define s_142678190_33 s_14002eb40_36
#define s_142678660_32 s_140268fb0_1
#define s_142678660_33 s_1400095a0_32
#define s_14003bf10_2 s_140005030_32

#define FD_SLOTS_class_146208520 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146208520_vtbl { FD_SLOTS_class_146208520 } __attribute__((packed));
_Static_assert(sizeof(struct class_146208520_vtbl) == 32, "");
#define FD_SLOTS_class_146208540 \
    fn_t vf0_deleting_dtor;
struct class_146208540_vtbl { FD_SLOTS_class_146208540 } __attribute__((packed));
_Static_assert(sizeof(struct class_146208540_vtbl) == 8, "");
#define FD_SLOTS_class_146208548 \
    fn_t vf0_deleting_dtor;
struct class_146208548_vtbl { FD_SLOTS_class_146208548 } __attribute__((packed));
_Static_assert(sizeof(struct class_146208548_vtbl) == 8, "");
#define FD_FIELDS_class_146208520
struct class_146208520 { union { struct class_146208520_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146208520 
#ifdef __cplusplus
struct class_146208520 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146208520) == 8, "");
#define FD_FIELDS_class_146208540
struct class_146208540 { union { struct class_146208540_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146208540 
#ifdef __cplusplus
struct class_146208540 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146208540) == 8, "");
#define FD_FIELDS_class_146208548
struct class_146208548 { union { struct class_146208548_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146208548 
#ifdef __cplusplus
struct class_146208548 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146208548) == 8, "");
struct s_1426785e0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426785e0_32) == 48, "");
#define s_142677090_0 class_1463e5de0
#define s_142676eb0_32 class_146628a10
#define s_142676fb0_32 class_146628a10

struct class_146208520;
struct class_146208540;
struct class_146208548;
struct class_146505270;
#define s_142677090_0 class_1463e5de0
struct class_1463e5de0;
struct s_14005c700_37;
struct s_140005030_32;

extern const uint8_t g_146208520[];
extern uint8_t g_1476d5ce8[];
extern uint32_t g_1477ae18c;
extern uint64_t g_1477ae190;
extern uint32_t g_1477ae1a8;
extern uint32_t g_1477ae1b4;
extern uint8_t g_1477ae1e8[];
extern v256_t g_1477ae1f0;
extern uint8_t g_1477ae200[];
extern v256_t g_1477ae210;
extern uint8_t g_1477ae218[];
extern uint8_t g_1477ae230[];
extern v256_t g_1477ae240;
extern uint8_t g_1477ae248[];
extern uint8_t g_1477ae304;
extern uint8_t g_1477ae305;
extern uint8_t g_1477ae306;
extern uint8_t g_1477ae307;
extern uint8_t g_1477ae308;
extern uint8_t g_1477ae309;
extern uint64_t g_1477ae318;
extern uint64_t g_1477ae320;
extern uint64_t g_1477ae328;
extern uint64_t g_1477ae330;
extern uint64_t g_1477ae338;
extern uint32_t g_1477ae348;
extern uint32_t g_1477ae350;
extern uint32_t g_1477ae358;
extern uint8_t g_1477ae3a3;
extern uint64_t g_1477ae3e0;
extern uint64_t g_1477ae3f0;
extern uint8_t g_1477ae47a[];
extern uint16_t g_1477ae48a;
extern uint32_t g_1477ae494;
extern uint16_t g_14999ef4a;

uint64_t sub_142676030(void);
void sub_1426760c0(void);
void sub_1426760d0(void);
void sub_1426761a0(void);
uint128_t sub_1426761e0(void);
uint128_t sub_142676210(void);
void sub_142676240(void);
void sub_142676390(void);
void sub_1426764e0(void);
void sub_142676620(void);
void sub_142676660(void);
void sub_1426766a0(void);
void sub_1426767e0(void);
void sub_142676800(void);
void sub_142676820(void);
void sub_142676860(void);
void sub_1426768a0(void);
void sub_1426769e0(void);
int32_t sub_142676a30(void);
void sub_142676a60(void);
uint64_t sub_142676ac0(void);
uint64_t sub_142676b50(void);
void sub_142676be0(void);
uint64_t sub_142676bf0(void);
uint64_t sub_142676c80(void);
uint64_t sub_142676cc0(void);
uint64_t sub_142676d00(void);
void sub_142676de0(void);
void sub_142676e90(void);
void *sub_142676eb0(void *a1);
int32_t class_146208520__vf1(void);
void sub_142677090(struct s_142677090_0 *a1);
void sub_1426771f0(void);
void sub_142677340(uint32_t a1);
int8_t sub_142677460(struct s_142677460_0 *a1);
int32_t class_146505270__vf30(uint64_t a1, uint32_t a2);
int32_t class_146505270__vf31(void);
uint64_t sub_1426777b0(void);
uint64_t sub_142677880(void);
void sub_142677910(void *a1, uint64_t a2);
void sub_142677c00(void *a1, void *a2, uint64_t a3);
void sub_142678190(void);
int8_t sub_142678250(void);
void sub_1426782b0(void);
void sub_142678480(void);
void sub_1426784b0(void);
void sub_1426785e0(void *a1);
void sub_142678660(void *a1, void *a2);
void sub_1426786c0(void);

#ifdef __cplusplus
}
#endif
