#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14207fae0_2 s_140005030_32
#define s_14207fae0_32 s_140115030_32
#define s_14207fae0_34 s_140057c80_38

struct s_14207fae0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14207fae0_33) == 24, "");

struct s_140005030_32;

void sub_14207fae0(void *a1, uint32_t a2, struct s_14207fae0_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
