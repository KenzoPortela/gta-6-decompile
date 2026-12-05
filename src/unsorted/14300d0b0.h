#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14300d0b0_1 s_1400016d0_33
#define s_14300d0b0_32 s_140001550_32
#define s_14300d0b0_34 s_140003a10_33
#define s_14300d0b0_35 s_140003a10_33
#define s_14300d0b0_36 s_140003a10_33
#define s_14300d0b0_37 s_140003a10_33

struct s_14300d0b0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14300d0b0_33) == 60, "");

#define s_14176b3c0_0 class_1462e6510
struct class_1462e6510;
struct s_1400016d0_33;

int32_t sub_14300d0b0(struct s_14176b3c0_0 *a1, struct s_14300d0b0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
