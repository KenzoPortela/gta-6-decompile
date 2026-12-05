#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ef4040_1 s_140005a50_0

struct s_145ef4040_0 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ef4040_0) == 108, "");

struct s_145ef4040_0;
struct s_140005a50_0;

void sub_145ef4040(struct s_145ef4040_0 *a1, struct s_145ef4040_1 *a2);

#ifdef __cplusplus
}
#endif
