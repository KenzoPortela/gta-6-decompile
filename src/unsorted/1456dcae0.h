#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456dcae0_0 s_140001550_33

struct s_1456dcae0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[13];
    uint64_t f0x2d_64;
    uint8_t _pad_0x35[27];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456dcae0_1) == 104, "");

struct s_140001550_33;
struct s_1456dcae0_1;

struct s_1456dcae0_1 *sub_1456dcae0(struct s_1456dcae0_0 *a1, struct s_1456dcae0_1 *a2);

#ifdef __cplusplus
}
#endif
