#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144372d80_2 s_14021d280_33
#define s_144372bb0_32 s_1400189b0_35
#define s_144372cd0_1 s_140003340_34

struct s_144372d80_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[16];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint8_t _pad_0x44[8];
            uint32_t f0x4c_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144372d80_0) == 80, "");
#define s_144372bb0_0 class_1463d19b0

struct class_1463d19b0;
struct class_1465e3ff8;
struct s_140003340_34;
struct s_144372d80_0;
struct s_14021d280_33;

extern const uint8_t g_1465e3ff8[];

uint64_t sub_144372bb0(struct class_1463d19b0 *a1, struct s_144372cd0_1 *a2, uint32_t a3, struct s_144372d80_2 *a4);
struct s_144372d80_0 *sub_144372d80(struct s_144372d80_0 *a1, uint32_t a2, struct s_144372d80_2 *a3);

#ifdef __cplusplus
}
#endif
