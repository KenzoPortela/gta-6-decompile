#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143e50870_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[127];
    uint8_t f0x84_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e50870_0) == 133, "");

struct s_143e50870_0;

struct s_143e50870_0 *sub_143e50830(void);
void sub_143e50860(uint64_t a1, struct s_143e50870_0 *a2);
struct s_143e50870_0 *sub_143e50870(struct s_143e50870_0 *a1);

#ifdef __cplusplus
}
#endif
