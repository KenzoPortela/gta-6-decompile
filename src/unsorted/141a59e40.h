#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a5a060_32 s_1408c7210_32
#define s_141a5a060_33 s_1408c7210_33
#define s_141a59e40_33 s_140096f50_37
#define s_141a59e40_34 s_14001bfc0_32
#define s_141a59e40_35 s_1400189b0_35
#define s_141a5a060_35 s_140216230_35
#define s_141a5a060_36 s_14001bfc0_32
#define s_141a5a060_37 s_14001bfc0_32

struct s_141a59e40_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a59e40_32) == 64, "");
struct s_141a5a060_34 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a5a060_34) == 56, "");
#define s_141a5a060_0 class_146697fb0

struct class_146697fb0;

void sub_141a5a060(struct class_146697fb0 *a1);

#ifdef __cplusplus
}
#endif
