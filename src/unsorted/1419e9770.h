#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419e98d0_32 s_140004b40_0
#define s_1419e9770_0 s_14050c330_0
#define s_1419e9800_0 s_14050c330_0
#define s_1419e9870_0 s_14050c330_0
#define s_1419e98d0_0 s_14050c330_0
#define s_1419e9c00_1 s_14050c330_0
#define s_1419e9b70_0 s_140669d40_32
#define s_1419e9a50_0 s_14066a1e0_0
#define s_1419e9a90_0 s_14066a1e0_0
#define s_1419e9bc0_32 s_14004d0b0_0
#define s_1419e9dd0_0 s_140003fc0_0
#define s_140669e10_0 s_140669d40_32
#define s_14066a1e0_0 s_1404f4210_37
#define s_144f21d00_0 s_14050c330_0

struct s_1419e99c0_0 {
    uint8_t _pad_0x0[329];
    uint8_t f0x149_8;
    uint8_t _pad_0x14a[34];
    uint32_t f0x16c_32;
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419e99c0_0) == 376, "");
struct s_1419e9bc0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[5];
    uint8_t f0x3d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419e9bc0_0) == 62, "");
struct s_1419e9c00_0 {
    uint8_t _pad_0x0[4836];
    uint32_t f0x12e4_32;
    uint8_t _pad_0x12e8[16];
    uint64_t f0x12f8_64;
    uint8_t _pad_0x1300[4];
    uint32_t f0x1304_32;
    uint64_t f0x1308_64;
    uint32_t f0x1310_32;
    uint32_t f0x1314_32;
    uint64_t f0x1318_64;
    uint8_t _pad_0x1320[16];
    uint64_t f0x1330_64;
    uint32_t f0x1338_32;
    uint8_t _pad_0x133c[4];
    uint32_t f0x1340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419e9c00_0) == 4932, "");
struct s_1419e9c00_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419e9c00_32) == 24, "");
struct s_1419e9f70_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[8];
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419e9f70_32) == 16, "");

struct class_14619d8f0;
struct class_14619dba0;
struct class_1461a2c90;
struct s_140669d40_32;
struct s_14050c330_0;
struct s_14050c330_0;
struct s_14050c330_0;
struct s_14050c330_0;
struct s_1419e99c0_0;
struct s_1404f4210_37;
struct s_1404f4210_37;
struct s_140669d40_32;
struct s_1419e9bc0_0;
struct s_1419e9c00_0;
struct s_14050c330_0;
struct s_140003fc0_0;
struct s_14050c330_0;

extern uint32_t g_14685a848;

void sub_1419e9770(struct s_1419e9770_0 *a1);
void sub_1419e9800(struct s_1419e9800_0 *a1);
void sub_1419e9870(struct s_1419e9870_0 *a1);
void sub_1419e98a0(struct s_140669e10_0 *a1);
void sub_1419e98d0(struct s_1419e98d0_0 *a1);
void sub_1419e9990(void *a1);
void *sub_1419e99a0(struct s_144f21d00_0 *a1);
void sub_1419e99c0(struct s_1419e99c0_0 *a1);
void sub_1419e9a40(struct s_1419e9a50_0 *a1);
void sub_1419e9a50(struct s_1419e9a50_0 *a1);
void sub_1419e9a90(struct s_1419e9a90_0 *a1);
void sub_1419e9b70(struct s_1419e9b70_0 *a1);
void sub_1419e9bc0(struct s_1419e9bc0_0 *a1);
uint64_t sub_1419e9c00(struct s_1419e9c00_0 *a1, struct s_1419e9c00_1 *a2);
void sub_1419e9dd0(struct s_1419e9dd0_0 *a1, uint32_t a2);
void sub_1419e9f70(uint64_t a1);

#ifdef __cplusplus
}
#endif
