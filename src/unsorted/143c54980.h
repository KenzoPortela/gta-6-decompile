#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c54990_0 s_140100720_32

struct s_143c54990_2 {
    uint8_t _pad_0x0[61];
    uint64_t f0x3d_64;
    uint8_t _pad_0x45[27];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c54990_2) == 120, "");

struct s_140100720_32;
struct s_143c54990_2;

void sub_143c54980(struct s_143c54990_0 *a1, void *a2);
void *sub_143c54990(struct s_143c54990_0 *a1, void *a2, struct s_143c54990_2 *a3);

#ifdef __cplusplus
}
#endif
