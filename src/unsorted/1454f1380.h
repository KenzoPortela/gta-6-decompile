#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454f1380_0 s_140179e90_34
#define s_1454f1380_32 s_140238170_32
#define s_1454f1380_33 s_1410801c0_0
#define s_1454f1380_35 s_140001140_32

struct s_1454f1380_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454f1380_1) == 40, "");
struct s_1454f1380_34 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[288];
    uint64_t f0x230_64;
    uint8_t _pad_0x238[192];
    uint64_t f0x2f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454f1380_34) == 768, "");

struct s_140179e90_34;
struct s_1454f1380_1;

void sub_1454f1380(struct s_1454f1380_0 *a1, struct s_1454f1380_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
