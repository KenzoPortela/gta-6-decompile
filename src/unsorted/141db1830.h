#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141db1830_0 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    uint16_t f0xe0_16;
    uint8_t _pad_0xe2[134];
    uint64_t f0x168_64;
    uint16_t f0x170_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141db1830_0) == 370, "");
struct s_141db1a50_32 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141db1a50_32) == 28, "");

struct s_141db1830_0;

extern uint64_t g_14a951628;
extern uint8_t g_14a951630[];
extern uint16_t g_14a951632;
extern uint64_t g_14a951638;
extern uint8_t g_14a951640[];

void sub_141db1830(struct s_141db1830_0 *a1);
void sub_141db1a50(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
