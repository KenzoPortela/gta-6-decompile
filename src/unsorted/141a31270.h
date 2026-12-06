#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a31270_0 s_140551590_0
#define s_141a31270_32 s_140001550_32
#define s_141a31270_33 s_140002320_36
#define s_141a31270_34 s_140003a10_33
#define s_141a31270_36 s_140065f80_16
#define s_141a31270_37 s_140003a10_33
#define s_141a31270_38 s_140003a10_33

struct s_141a31270_35 {
    uint8_t _pad_0x0[5120];
    uint64_t f0x1400_64;
    uint8_t _pad_0x1408[25];
    uint8_t f0x1421_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a31270_35) == 5154, "");

struct s_140551590_0;

int32_t sub_141a31270(struct s_141a31270_0 *a1);

#ifdef __cplusplus
}
#endif
