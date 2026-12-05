#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451c8cc0_0 s_140070090_0
#define s_1451c8db0_0 s_140070090_0
#define s_1451c8e00_0 s_140070090_0
#define s_1451c8e00_32 s_1416a2910_34

struct s_1451c8e00_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[8];
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
            uint8_t f0x10_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint16_t f0xc_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451c8e00_1) == 17, "");
struct s_1451c8fd0_0 {
    uint8_t _pad_0x0[14568];
    uint64_t f0x38e8_64;
    uint8_t _pad_0x38f0[98];
    uint16_t f0x3952_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451c8fd0_0) == 14676, "");

struct s_140070090_0;
struct s_140070090_0;
struct s_140070090_0;
struct s_1451c8e00_1;
struct s_1451c8fd0_0;

uint64_t sub_1451c8cc0(struct s_1451c8cc0_0 *a1, uint16_t a2, uint8_t a3);
uint64_t sub_1451c8db0(struct s_1451c8db0_0 *a1, uint16_t a2);
uint64_t sub_1451c8e00(struct s_1451c8e00_0 *a1, struct s_1451c8e00_1 *a2);
uint64_t sub_1451c8fd0(struct s_1451c8fd0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
