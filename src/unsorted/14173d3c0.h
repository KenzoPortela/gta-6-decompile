#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14173d3c0_32 s_140001550_32
#define s_14173d3c0_35 s_140003a10_33
#define s_14173d3c0_36 s_1400313f0_36
#define s_14173d3c0_37 s_140075480_35
#define s_14173d3c0_38 s_140003a10_33
#define s_14173d580_0 s_140354d70_43

struct s_14173d3c0_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[49478];
    uint8_t f0xc150_8;
    uint8_t _pad_0xc151[7];
    uint64_t f0xc158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173d3c0_0) == 49504, "");
struct s_14173d3c0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173d3c0_33) == 24, "");
struct s_14173d3c0_34 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173d3c0_34) == 8, "");
struct s_14173d580_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2];
            uint32_t f0x2_32;
            uint16_t f0x6_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173d580_1) == 8, "");

struct s_14173d3c0_0;
struct s_140354d70_43;
struct s_14173d580_1;

void sub_14173d3c0(struct s_14173d3c0_0 *a1);
uint32_t sub_14173d580(struct s_14173d580_0 *a1, struct s_14173d580_1 *a2);

#ifdef __cplusplus
}
#endif
