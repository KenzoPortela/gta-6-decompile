#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455bbc50_1 s_1455bbc50_0

struct s_1455bbc50_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455bbc50_0) == 32, "");

struct s_1455bbc50_0;
struct s_1455bbc50_0;

uint64_t sub_1455bbc50(struct s_1455bbc50_0 *a1, struct s_1455bbc50_1 *a2);

#ifdef __cplusplus
}
#endif
