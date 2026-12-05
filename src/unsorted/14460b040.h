#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14460b040_32 s_140001440_32
#define s_14460b040_35 s_1409d8470_35

struct s_14460b040_33 {
    uint8_t _pad_0x0[4288];
    uint64_t f0x10c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14460b040_33) == 4296, "");
struct s_14460b040_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14460b040_34) == 24, "");

struct s_14004dc20_0;

int32_t class_14664d530__vf4(uint64_t a1, struct s_14004dc20_0 *a2);

#ifdef __cplusplus
}
#endif
