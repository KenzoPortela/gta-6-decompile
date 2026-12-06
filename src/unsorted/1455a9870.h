#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455a9870_34 s_140004330_0
#define s_1455a9870_0 s_140067d10_33
#define s_1455a9870_33 s_140001140_32

struct s_1455a9870_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455a9870_32) == 25, "");

struct s_140067d10_33;

void sub_1455a9870(struct s_1455a9870_0 *a1, void *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
