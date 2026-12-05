#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143bfe500_1 s_140003fc0_0
#define s_143bfe500_32 s_1400019e0_34
#define s_143bfe500_33 s_14003eee0_32
#define s_143bfe500_34 s_1400019e0_34

struct s_143bfe500_0 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[40];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bfe500_0) == 96, "");

struct s_143bfe500_0;
struct s_140003fc0_0;

int32_t sub_143bfe500(struct s_143bfe500_0 *a1, struct s_143bfe500_1 *a2);

#ifdef __cplusplus
}
#endif
