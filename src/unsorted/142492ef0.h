#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142492ef0_32 s_140032520_39
#define s_142492ef0_2 s_14005a470_37
#define s_142492ef0_33 s_140057300_2

struct s_142492ef0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142492ef0_0) == 16, "");

struct s_142492ef0_0;
struct s_14005a470_37;

uint64_t sub_142492ef0(struct s_142492ef0_0 *a1, uint64_t a2, struct s_142492ef0_2 *a3, uint64_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
