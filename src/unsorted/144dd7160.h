#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144dd7160_1 s_1400016d0_33
#define s_144dd7160_0 s_1400158e0_0
#define s_144dd7160_33 s_140003c30_33
#define s_144dd7160_35 s_14006e3c0_1
#define s_144dd7160_36 s_1403f98d0_32
#define s_144dd7160_37 s_140096f50_163
#define s_144dd7510_32 s_140013a90_34
#define s_144dd7540_32 s_1407dd600_32
#define s_144dd75b0_32 s_1404a5720_0
#define s_144dd75e0_32 s_1404a5720_0
#define s_144dd7610_32 s_1401bd830_32

struct s_144dd7160_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[67];
            uint8_t f0x54_8;
            uint8_t _pad_0x55[11];
            uint64_t f0x60_64;
            uint8_t _pad_0x68[44];
            uint32_t f0x94_32;
            uint64_t f0x98_64;
            uint8_t _pad_0xa0[136];
            uint64_t f0x128_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[156];
            uint32_t f0x9c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dd7160_32) == 304, "");
#define s_144dd7160_34 class_14653e240

struct s_1400158e0_0;
struct s_1400016d0_33;

int8_t sub_144dd7160(struct s_144dd7160_0 *a1, struct s_144dd7160_1 *a2, void *a3, void *a4);
int8_t sub_144dd74f0(int32_t a1);
int8_t sub_144dd7500(int32_t a1);
uint64_t sub_144dd7510(uint32_t a1);
uint64_t sub_144dd7540(uint32_t a1);
int8_t sub_144dd7590(int32_t a1);
int8_t sub_144dd75b0(int32_t a1);
int32_t sub_144dd75e0(int32_t a1);
int32_t sub_144dd7610(uint64_t a1);

#ifdef __cplusplus
}
#endif
