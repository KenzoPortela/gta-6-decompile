#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141324f70_37 s_1400016d0_33
#define s_141325980_2 s_1400016d0_33
#define s_141325bf0_32 s_140070be0_32
#define s_141325bf0_33 s_140070be0_33
#define s_141324f70_32 s_140001440_34
#define s_141324f70_34 s_140001440_32
#define s_141324f70_35 s_14001b020_1
#define s_141324f70_36 s_140001440_34
#define s_141324f70_39 s_1401bd830_32
#define s_1413258c0_32 s_1401bd830_32
#define s_141325980_32 s_14000b5b0_33
#define s_141325980_33 s_1400019e0_34
#define s_141325980_34 s_140001440_34
#define s_141325de0_32 s_14003eee0_32
#define s_141325de0_33 s_140006c10_32

struct s_141324f70_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[60];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
    uint8_t f0x4d_8;
    uint8_t _pad_0x4e[2];
    uint32_t f0x50_32;
    uint8_t f0x54_8;
    uint8_t _pad_0x55[3];
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint32_t f0x6c_32;
    uint8_t f0x70_8;
    uint8_t f0x71_8;
    uint8_t f0x72_8;
    uint8_t f0x73_8;
    uint8_t f0x74_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141324f70_0) == 117, "");
struct s_141324f70_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint8_t f0x30_8;
            uint8_t _pad_0x31[131];
            uint32_t f0xb4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint32_t f0x30_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141324f70_33) == 184, "");
struct s_141324f70_38 {
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
    uint64_t f0x120_64;
    uint8_t _pad_0x128[16];
    uint64_t f0x138_64;
    uint64_t f0x140_64;
    uint8_t _pad_0x148[16];
    uint64_t f0x158_64;
    uint64_t f0x160_64;
    uint64_t f0x168_64;
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141324f70_38) == 376, "");
struct s_141325bf0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[76];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[84];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint8_t f0xbc_8;
    uint8_t _pad_0xbd[3];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint8_t f0xdc_8;
    uint8_t f0xdd_8;
    uint8_t f0xde_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141325bf0_0) == 223, "");

struct s_14095b900_0;
struct s_141324f70_0;
struct s_1400016d0_33;
struct s_141325bf0_0;

extern uint64_t g_148fe1138;
extern uint8_t g_14a95e674[];
extern uint32_t g_14a95e680;

void sub_141324f70(struct s_141324f70_0 *a1, uint64_t a2);
uint64_t sub_1413258c0(void *a1, void *a2, uint64_t a3, uint64_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8);
int32_t sub_141325980(uint32_t a1, uint32_t a2, struct s_141325980_2 *a3, void *a4, uint32_t a5);
void sub_141325bf0(struct s_141325bf0_0 *a1, struct s_14095b900_0 *a2);
uint64_t sub_141325de0(void *a1);

#ifdef __cplusplus
}
#endif
