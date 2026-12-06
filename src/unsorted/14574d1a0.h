#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14574d4c0_0 s_140107cf0_0
#define s_14574d540_0 s_140107cf0_0
#define s_14574d3f0_0 s_1412b8cf0_0
#define s_14574d1f0_0 s_14020ab20_0
#define s_14574d270_32 s_14574d270_16
#define s_14574d2c0_0 s_14574d270_16
#define s_14574d670_32 s_14001b020_1
#define s_1412b8ad0_0 s_14046d820_33

struct s_14574d270_16 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[6];
            uint8_t f0x10_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14574d270_16) == 17, "");
struct s_14574d310_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[36];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[20];
    uint64_t f0x4c_64;
    uint8_t _pad_0x54[3];
    uint8_t f0x57_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14574d310_0) == 88, "");
struct s_14574d380_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14574d380_0) == 57, "");
struct s_14574d890_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[280];
    uint64_t f0x168_64;
    uint8_t _pad_0x170[280];
    uint64_t f0x288_64;
    uint8_t _pad_0x290[280];
    uint64_t f0x3a8_64;
    uint8_t _pad_0x3b0[280];
    uint64_t f0x4c8_64;
    uint8_t _pad_0x4d0[280];
    uint64_t f0x5e8_64;
    uint8_t _pad_0x5f0[280];
    uint64_t f0x708_64;
    uint8_t _pad_0x710[280];
    uint64_t f0x828_64;
    uint8_t _pad_0x830[280];
    uint64_t f0x948_64;
    uint8_t _pad_0x950[280];
    uint64_t f0xa68_64;
    uint8_t _pad_0xa70[280];
    uint64_t f0xb88_64;
    uint8_t _pad_0xb90[280];
    uint64_t f0xca8_64;
    uint8_t _pad_0xcb0[280];
    uint64_t f0xdc8_64;
    uint8_t _pad_0xdd0[280];
    uint64_t f0xee8_64;
    uint8_t _pad_0xef0[280];
    uint64_t f0x1008_64;
    uint8_t _pad_0x1010[280];
    uint64_t f0x1128_64;
    uint8_t _pad_0x1130[208];
    uint32_t f0x1200_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14574d890_0) == 4612, "");

struct s_14046d820_33;
struct s_14020ab20_0;
struct s_14574d270_16;
struct s_14574d310_0;
struct s_14574d380_0;
struct s_1412b8cf0_0;
struct s_140107cf0_0;
struct s_140107cf0_0;
struct s_14574d890_0;

extern uint64_t g_1468b8a48;
extern uint64_t g_14693de18;

void sub_14574d1a0(void);
void sub_14574d1f0(struct s_14574d1f0_0 *a1);
uint64_t sub_14574d230(struct s_1412b8ad0_0 *a1);
uint64_t sub_14574d250(void);
void sub_14574d270(void);
void sub_14574d2c0(struct s_14574d2c0_0 *a1);
struct s_14574d310_0 *sub_14574d310(struct s_14574d310_0 *a1);
uint64_t sub_14574d380(struct s_14574d380_0 *a1);
struct s_14574d3f0_0 *sub_14574d3f0(struct s_14574d3f0_0 *a1);
int8_t sub_14574d460(void *a1, uint64_t a2);
void sub_14574d4c0(struct s_14574d4c0_0 *a1);
int8_t sub_14574d4e0(void *a1, uint64_t a2);
void sub_14574d540(struct s_14574d540_0 *a1);
uint64_t sub_14574d560(uint32_t a1);
void sub_14574d670(uint32_t a1);
struct s_14574d890_0 *sub_14574d890(struct s_14574d890_0 *a1);

#ifdef __cplusplus
}
#endif
