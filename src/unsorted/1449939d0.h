#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1449939d0_33 s_1400016d0_33
#define s_1449939d0_32 s_140001550_32
#define s_1449939d0_34 s_140003a10_33
#define s_1449939d0_35 s_140003fc0_33
#define s_1449939d0_36 s_140001440_32
#define s_1449939d0_38 s_140002320_36
#define s_1449939d0_39 s_140003730_35
#define s_1449939d0_40 s_140001440_34

struct s_1449939d0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[400];
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449939d0_0) == 428, "");
struct s_1449939d0_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449939d0_37) == 16, "");

struct s_1449939d0_0;

uint64_t sub_1449939d0(struct s_1449939d0_0 *a1);

#ifdef __cplusplus
}
#endif
