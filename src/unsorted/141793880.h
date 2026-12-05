#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141793880_32 s_1400095a0_32
#define s_141793880_35 s_140039400_35

struct s_141793880_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141793880_33) == 16, "");
struct s_141793880_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141793880_34) == 40, "");

#define s_140472b90_0 class_14668a800
struct class_14668a800;

void sub_141793880(struct s_140472b90_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
