#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14595fe20_32 s_1415ae860_34
#define s_14595fc40_32 s_140003fc0_36

struct s_14595fc40_1 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14595fc40_1) == 136, "");
#define s_14595fe20_0 class_1465af680

struct class_1465ae2f0;
struct class_1465af680;
struct s_141c80690_1;
struct s_14595fc40_1;

extern const uint8_t g_1465ae2f0[];
extern const uint8_t g_1465af680[];

void sub_14595fe20(struct class_1465af680 *a1);

#ifdef __cplusplus
}
#endif
