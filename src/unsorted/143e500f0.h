#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143e50140_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[108];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e50140_0) == 113, "");

struct s_143e50140_0;

struct s_143e50140_0 *sub_143e500f0(void);
void sub_143e50120(uint64_t a1, struct s_143e50140_0 *a2);
void sub_143e50130(uint64_t a1, void *a2);
struct s_143e50140_0 *sub_143e50140(struct s_143e50140_0 *a1);

#ifdef __cplusplus
}
#endif
