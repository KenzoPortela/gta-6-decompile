#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141534d30_36 s_140004430_0
#define s_141534d30_0 s_14005a470_0
#define s_141534d30_32 s_140001550_32
#define s_141534d30_33 s_140003a10_33
#define s_141534d30_35 s_1400313f0_36
#define s_141534d30_37 s_140003a10_33
#define s_141534d30_38 s_140003a10_33
#define s_141534d30_39 s_140060340_1
#define s_141535210_0 s_140845490_0

struct s_141534d30_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141534d30_34) == 19, "");

struct s_14005a470_0;
struct s_140845490_0;

uint64_t sub_141534d30(struct s_141534d30_0 *a1);
uint128_t sub_141535210(struct s_141535210_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
