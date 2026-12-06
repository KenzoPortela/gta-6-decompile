#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418abf60_32 s_140001550_32
#define s_1418abf60_34 s_14000e2a0_37
#define s_1418abf60_35 s_140340570_37

struct s_1418abf60_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418abf60_2) == 16, "");
struct s_1418abf60_33 {
    uint8_t _pad_0x0[4696];
    uint64_t f0x1258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418abf60_33) == 4704, "");

struct s_1418abf60_2;

uint64_t sub_1418abf60(void *a1, void *a2, struct s_1418abf60_2 *a3);

#ifdef __cplusplus
}
#endif
