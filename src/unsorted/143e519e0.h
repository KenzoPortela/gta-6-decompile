#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143e51a20_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[124];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e51a20_0) == 140, "");

struct s_143e51a20_0;

struct s_143e51a20_0 *sub_143e519e0(void);
void sub_143e51a10(uint64_t a1, struct s_143e51a20_0 *a2);
struct s_143e51a20_0 *sub_143e51a20(struct s_143e51a20_0 *a1);

#ifdef __cplusplus
}
#endif
