#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143162c20_1 s_140007b80_0
#define s_143162d20_0 s_143162c20_1
#define s_143162eb0_0 s_140094bc0_1
#define s_143162eb0_32 s_143162c20_32

struct s_143162c20_32 {
    uint8_t _pad_0x0[73];
    uint8_t f0x49_8;
    uint8_t _pad_0x4a[22];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[3520];
    uint8_t f0xe24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143162c20_32) == 3621, "");

struct class_1463cdd30;
struct s_140007b80_0;
struct s_140007b80_0;
struct s_140094bc0_1;

int32_t sub_143162d20(struct s_143162d20_0 *a1);
uint64_t sub_143162eb0(struct s_143162eb0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
