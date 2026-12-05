#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ef51b0_0 {
    uint8_t _pad_0x0[1680];
    uint64_t f0x690_64;
    uint64_t f0x698_64;
    uint64_t f0x6a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ef51b0_0) == 1704, "");
struct s_145ef51b0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ef51b0_1) == 40, "");

struct s_145ef51b0_0;
struct s_145ef51b0_1;

void sub_145ef51b0(struct s_145ef51b0_0 *a1, struct s_145ef51b0_1 *a2);

#ifdef __cplusplus
}
#endif
