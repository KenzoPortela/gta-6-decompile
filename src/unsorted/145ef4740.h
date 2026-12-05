#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ef4740_32 s_140001550_32
#define s_145ef4740_33 s_140003a10_33

struct s_145ef4740_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[3];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ef4740_0) == 77, "");

struct s_145ef4740_0;

struct s_145ef4740_0 *sub_145ef4740(struct s_145ef4740_0 *a1);

#ifdef __cplusplus
}
#endif
