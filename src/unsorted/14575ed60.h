#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14575ed60_32 s_140001550_32
#define s_14575ed60_33 s_140001440_32
#define s_14575ed60_34 s_140007210_32
#define s_14575ed60_36 s_1400b6b80_33
#define s_14575ed60_37 s_140003a10_33
#define s_14575ed60_38 s_140003fc0_33
#define s_14575ed60_39 s_140001440_32

struct s_14575ed60_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[207];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14575ed60_0) == 216, "");
struct s_14575ed60_35 {
    uint8_t _pad_0x0[31];
    uint8_t f0x1f_8;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14575ed60_35) == 36, "");

struct s_14575ed60_0;

int32_t sub_14575ed60(struct s_14575ed60_0 *a1, uint8_t a2, uint8_t a3, void *a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8);

#ifdef __cplusplus
}
#endif
