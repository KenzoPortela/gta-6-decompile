#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ef4b00_0 s_1400016d0_33
#define s_145ef4b00_33 s_1400b3140_34

struct s_145ef4b00_32 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ef4b00_32) == 4272, "");

struct s_1400016d0_33;

int32_t sub_145ef4b00(struct s_145ef4b00_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
