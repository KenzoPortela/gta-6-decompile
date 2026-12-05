#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bc35f0_0 s_142bc3520_0
#define s_142bc3650_32 s_1402570f0_32

struct s_142bc3520_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[22];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bc3520_0) == 42, "");

struct s_142bc3520_0;
struct s_142bc3520_0;

void *sub_142bc3520(struct s_142bc3520_0 *a1, uint32_t a2);
int32_t sub_142bc35f0(struct s_142bc35f0_0 *a1, void *a2);
uint64_t sub_142bc3650(struct s_142bc3520_0 *a1, uint32_t a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
