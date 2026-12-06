#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142433b00_0 s_1400552e0_1
#define s_1424327f0_1 s_1409c90a0_32
#define s_142433a50_0 s_1417f1ff0_0
#define s_142432340_33 s_140014c20_0
#define s_142432680_32 s_141969580_32
#define s_142432790_0 s_14161a790_33
#define s_1424327f0_0 s_140095400_0
#define s_142433000_16 s_142433000_1
#define s_142433000_32 s_142433000_1
#define s_142433000_33 s_142433000_1
#define s_1424338b0_32 s_14042c020_32
#define s_1424338b0_33 s_140055c30_32
#define s_142433a50_33 s_1401cb630_33
#define s_1407afa80_0 s_14000cce0_40
#define s_1409c90a0_32 s_1400087f0_1

struct s_142432340_32 {
    uint8_t _pad_0x0[864];
    uint64_t f0x360_64;
    uint8_t _pad_0x368[692];
    uint32_t f0x61c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142432340_32) == 1568, "");
struct s_142432680_33 {
    uint8_t _pad_0x0[3952];
    uint64_t f0xf70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142432680_33) == 3960, "");
struct s_142432760_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142432760_0) == 22, "");
struct s_1424327c0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424327c0_0) == 18, "");
struct s_142433000_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142433000_0) == 16, "");
struct s_142433000_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142433000_1) == 24, "");
struct s_142433a50_32 {
    uint8_t _pad_0x0[864];
    uint64_t f0x360_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142433a50_32) == 872, "");
#define s_1424338b0_0 class_1461d94a0
#define s_142432680_0 class_1461d96f0
#define s_142433ed0_0 class_1461d96f0

struct class_1461d8dd0;
struct class_1461d96f0;
struct s_14000cce0_40;
#define s_1414e4fc0_0 class_1461d96f0
struct class_1461d96f0;
#define s_142432680_0 class_1461d96f0
struct class_1461d96f0;
struct s_142432760_0;
struct s_14161a790_33;
struct s_1424327c0_0;
struct s_140095400_0;
struct s_1400087f0_1;
struct s_142433000_0;
struct s_142433000_1;
struct s_1417f1ff0_0;
struct s_1400552e0_1;

extern const uint8_t g_1461e01d8[];

void sub_142432340(struct class_1461d96f0 *a1);
void sub_142432610(struct s_1414e4fc0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4);
void *sub_142432680(struct s_142432680_0 *a1, uint64_t a2, struct s_1407afa80_0 *a3, uint64_t a4);
struct s_142432760_0 *sub_142432760(struct s_142432760_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6);
struct s_142432790_0 *sub_142432790(struct s_142432790_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6);
struct s_1424327c0_0 *sub_1424327c0(struct s_1424327c0_0 *a1, uint8_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6);
void sub_1424327f0(struct s_1424327f0_0 *a1, struct s_1424327f0_1 *a2, void *a3);
void sub_142433000(struct s_142433000_0 *a1, struct s_142433000_1 *a2, void *a3);
__regs_t sub_142433840(float a1);
uint64_t sub_142433a50(struct s_142433a50_0 *a1, void *a2);
int8_t sub_142433b00(struct s_142433b00_0 *a1, struct class_1461d96f0 *a2, uint8_t a3);
void sub_142433ed0(struct class_1461d96f0 *a1);

#ifdef __cplusplus
}
#endif
