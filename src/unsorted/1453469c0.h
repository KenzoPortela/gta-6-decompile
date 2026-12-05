#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145346dc0_2 s_14497a000_0
#define s_145347070_2 s_14497a000_0
#define s_145346dc0_3 s_14497a0a0_0
#define s_1453469c0_32 s_140057c80_38
#define s_1453469c0_33 s_140057c80_38
#define s_1453469c0_34 s_140213100_33
#define s_1453469c0_35 s_140213100_33
#define s_145347070_3 s_140a25a10_0
#define s_14497a000_0 s_140a25a10_0
#define s_14497a0a0_0 s_140a25a10_0

struct s_1453469c0_0 {
    uint8_t _pad_0x0[712];
    uint32_t f0x2c8_32;
    uint32_t f0x2cc_32;
    uint64_t f0x2d0_64;
    uint32_t f0x2d8_32;
    uint32_t f0x2dc_32;
    uint64_t f0x2e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453469c0_0) == 744, "");
struct s_1453469c0_1 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t f0x44_8;
    uint8_t _pad_0x45[15];
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453469c0_1) == 100, "");

struct s_1453469c0_0;
struct s_1453469c0_1;
struct s_140a25a10_0;
struct s_140a25a10_0;
struct s_140a25a10_0;
struct s_140a25a10_0;

int32_t sub_1453469c0(struct s_1453469c0_0 *a1, struct s_1453469c0_1 *a2, uint8_t a3);
void sub_145346d20(void *a1, uint32_t a2, uint64_t a3);
void sub_145346d70(void *a1, uint32_t a2, uint64_t a3);
void sub_145346dc0(void *a1, uint64_t a2, struct s_145346dc0_2 *a3, struct s_145346dc0_3 *a4);
void sub_145347070(void *a1, uint64_t a2, struct s_145347070_2 *a3, struct s_145347070_3 *a4);

#ifdef __cplusplus
}
#endif
