#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413e0800_33 s_14016c040_32
#define s_1413e0800_35 s_140088aa0_34

struct s_1413e0800_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e0800_32) == 160, "");
struct s_1413e0800_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e0800_34) == 24, "");

struct class_1466546c0;


#ifdef __cplusplus
}
#endif
