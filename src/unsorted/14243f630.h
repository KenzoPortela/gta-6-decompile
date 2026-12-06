#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14243fb90_0 s_140358f90_0
#define s_14243fca0_0 s_140358f90_0
#define s_14243f630_0 s_142255eb0_0
#define s_14243f770_3 s_140001550_33
#define s_14243f770_32 s_1400019e0_34
#define s_14243f770_33 s_14000b830_32
#define s_14243f770_34 s_140001550_33
#define s_14243fc00_32 s_140002320_36
#define s_14243fcf0_0 s_140123730_33
#define s_14243ffe0_32 s_14000b830_32
#define s_142440000_32 s_1401a3360_32
#define s_142440000_33 s_140006c10_32
#define s_142440000_34 s_140006c10_32
#define s_142440000_35 s_140006c10_32
#define s_142440000_36 s_140006c10_32
#define s_142440000_37 s_140006c10_32
#define s_142440000_38 s_140006c10_32
#define s_142440000_39 s_140006c10_32
#define s_142440000_40 s_140006c10_32
#define s_142440000_41 s_140006c10_32
#define s_142440000_42 s_1410ac500_33
#define s_142440000_43 s_140f8fba0_33
#define s_142440000_44 s_1400019e0_34
#define s_142440980_32 s_140001550_33
#define s_142440980_33 s_140001550_33
#define s_142440980_34 s_140001550_33
#define s_142440980_35 s_140001550_33
#define s_142440980_36 s_140001550_33
#define s_142440980_37 s_140001550_33
#define s_142440980_38 s_140001550_33
#define s_142440980_39 s_140001550_33

struct s_14243f6d0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint16_t f0x28_16;
            uint8_t _pad_0x2a[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint32_t f0x28_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14243f6d0_0) == 44, "");
struct s_14243f770_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
            uint8_t _pad_0xc[1116];
            uint64_t f0x468_64;
            uint32_t f0x470_32;
            uint8_t _pad_0x474[28];
            uint64_t f0x490_64;
            uint8_t _pad_0x498[40];
            uint64_t f0x4c0_64;
            uint64_t f0x4c8_64;
            uint8_t _pad_0x4d0[20];
            uint32_t f0x4e4_32;
            uint8_t _pad_0x4e8[8];
            uint32_t f0x4f0_32;
            uint8_t _pad_0x4f4[24];
            uint32_t f0x50c_32;
            uint8_t _pad_0x510[8];
            uint32_t f0x518_32;
            uint8_t _pad_0x51c[4];
            uint64_t f0x520_64;
            uint64_t f0x528_64;
            uint8_t _pad_0x530[4];
            uint32_t f0x534_32;
            uint32_t f0x538_32;
            uint32_t f0x53c_32;
            uint8_t _pad_0x540[20];
            uint32_t f0x554_32;
            uint8_t f0x558_8;
            uint16_t f0x559_16;
            uint8_t f0x55b_8;
            uint8_t _pad_0x55c[3];
            uint16_t f0x55f_16;
            uint8_t f0x561_8;
            uint8_t _pad_0x562[3];
            uint8_t f0x565_8;
            uint16_t f0x566_16;
            uint16_t f0x568_16;
            uint16_t f0x56a_16;
            uint8_t f0x56c_8;
            uint8_t f0x56d_8;
            uint8_t f0x56e_8;
            uint8_t _pad_0x56f[2];
            uint16_t f0x571_16;
            uint8_t f0x573_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1371];
            uint32_t f0x55b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14243f770_0) == 1396, "");
struct s_14243f770_2 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14243f770_2) == 40, "");
struct s_14243ffe0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14243ffe0_0) == 40, "");

struct s_142255eb0_0;
struct s_14243f6d0_0;
struct s_14243f770_0;
struct s_14243f770_2;
struct s_140001550_33;
struct s_140358f90_0;
struct s_140358f90_0;
struct s_140123730_33;
struct s_14243ffe0_0;

extern uint32_t g_14688ca58;
extern uint16_t g_14aa43fb8;
extern uint64_t g_14aa44440;
extern uint16_t g_14aa44538;
extern uint64_t g_14aa449c0;
extern uint16_t g_14aa44ab8;
extern uint64_t g_14aa44f40;
extern uint16_t g_14aa45038;
extern uint64_t g_14aa454c0;
extern uint16_t g_14aa455b8;
extern uint64_t g_14aa45a40;
extern uint16_t g_14aa45b38;
extern uint64_t g_14aa45fc0;
extern uint16_t g_14aa460b8;
extern uint64_t g_14aa46540;
extern uint16_t g_14aa46638;
extern uint64_t g_14aa46ac0;

void sub_14243f630(struct s_14243f630_0 *a1, uint64_t a2);
void sub_14243f6d0(struct s_14243f6d0_0 *a1, uint64_t a2);
void sub_14243f770(struct s_14243f770_0 *a1, uint64_t a2, struct s_14243f770_2 *a3, struct s_14243f770_3 *a4, uint32_t a5);
uint64_t sub_14243fb90(struct s_14243fb90_0 *a1, uint64_t a2);
int32_t sub_14243fc00(void *a1, uint16_t a2, uint64_t a3);
int8_t sub_14243fc80(void *a1, uint16_t a2, uint64_t a3);
int8_t sub_14243fca0(struct s_14243fca0_0 *a1, uint64_t a2, uint64_t a3);
uint64_t sub_14243fcf0(struct s_14243fcf0_0 *a1);
uint64_t sub_14243ffe0(struct s_14243ffe0_0 *a1, uint32_t a2);
uint64_t sub_142440000(void *a1, uint32_t a2, uint64_t a3, uint64_t a4);
uint64_t sub_1424405f0(uint32_t a1);
void sub_142440620(uint64_t a1, uint32_t a2);
void sub_142440670(uint64_t a1, uint64_t a2);
void *sub_142440820(void *a1);
int8_t sub_142440960(void);
uint64_t sub_142440980(void);

#ifdef __cplusplus
}
#endif
