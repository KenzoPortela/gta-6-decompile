#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143338630_0 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[2];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143338630_0) == 12, "");

struct s_143338630_0;

struct s_143338630_0 *sub_1433385f0(void);
void sub_143338620(uint64_t a1, struct s_143338630_0 *a2);
struct s_143338630_0 *sub_143338630(struct s_143338630_0 *a1);

#ifdef __cplusplus
}
#endif
