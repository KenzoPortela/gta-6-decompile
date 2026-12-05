#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144db6760_1 s_140088aa0_32
#define s_144db6760_32 s_140088aa0_33
#define s_144db6760_33 s_14002aa30_0
#define s_144db6950_1 s_144db6760_33

struct s_144db6760_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[32];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint8_t f0x50_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[78];
            uint16_t f0x4e_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144db6760_0) == 81, "");
struct s_144db6950_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t f0xc_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144db6950_0) == 13, "");

struct s_144db6760_0;
struct s_140088aa0_32;
struct s_144db6950_0;
struct s_14002aa30_0;

extern const uint8_t g_146765a00[];

int32_t sub_144db6760(struct s_144db6760_0 *a1, struct s_144db6760_1 *a2, uint32_t a3);
int32_t sub_144db68c0(uint32_t a1);
int32_t sub_144db68d0(uint32_t a1);
int8_t sub_144db68e0(uint32_t a1, uint8_t a2);
void *sub_144db68f0(void *a1, uint32_t a2);
void *sub_144db6900(void *a1, uint32_t a2);
void *sub_144db6910(void *a1, uint32_t a2);
uint64_t sub_144db6930(uint8_t a1);
uint64_t sub_144db6950(struct s_144db6950_0 *a1, struct s_144db6950_1 *a2);

#ifdef __cplusplus
}
#endif
