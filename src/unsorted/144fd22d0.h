#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fd22d0_33 s_1400189b0_35
#define s_144fd22d0_35 s_14046d820_33
#define s_144fd26e0_0 s_140037790_32
#define s_144fd26e0_32 s_140014c60_34
#define s_144fd26e0_33 s_1406a8870_48

struct s_144fd22d0_32 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fd22d0_32) == 144, "");
struct s_144fd22d0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[24];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fd22d0_34) == 140, "");

struct s_140037790_32;

extern const uint8_t g_1465f6d20[];

int32_t sub_144fd22d0(uint8_t a1);
int8_t sub_144fd2620(uint32_t a1, uint64_t a2, uint64_t a3);
int8_t sub_144fd26e0(struct s_144fd26e0_0 *a1, uint64_t a2);
int32_t sub_144fd2840(uint32_t a1);
int8_t sub_144fd2870(uint64_t a1, uint64_t a2);
int32_t sub_144fd2910(uint32_t a1);

#ifdef __cplusplus
}
#endif
