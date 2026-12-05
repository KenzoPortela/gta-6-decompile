#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ca67a0_0 s_140a8efa0_0
#define s_141ca65a0_0 s_141a760f0_0
#define s_141ca6830_0 s_141a760f0_0
#define s_141ca6830_32 s_140001440_32
#define s_141ca6830_35 s_140001440_34
#define s_141ca6830_36 s_1400580f0_0

struct s_141ca6830_33 {
    uint8_t _pad_0x0[4208];
    uint64_t f0x1070_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ca6830_33) == 4216, "");
struct s_141ca6830_34 {
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint8_t _pad_0x130[40];
    uint64_t f0x158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ca6830_34) == 352, "");

struct s_141a760f0_0;
struct s_140a8efa0_0;
struct s_141a760f0_0;

void sub_141ca65a0(struct s_141ca65a0_0 *a1);
void sub_141ca67a0(struct s_141ca67a0_0 *a1);
void sub_141ca6830(struct s_141ca6830_0 *a1);

#ifdef __cplusplus
}
#endif
