#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14428b190_32 s_1401cdb30_35
#define s_14428b190_33 s_1401cdb30_35

struct s_14428b190_0 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[36];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[260];
    uint16_t f0x1c0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14428b190_0) == 450, "");
struct s_14428b190_1 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14428b190_1) == 188, "");

struct s_14428b190_0;
struct s_14428b190_1;

uint64_t sub_14428b190(struct s_14428b190_0 *a1, struct s_14428b190_1 *a2);

#ifdef __cplusplus
}
#endif
