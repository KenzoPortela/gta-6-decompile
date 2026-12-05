#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143626c70_0 s_1436269f0_0
#define s_143626c70_1 s_140001440_32
#define s_143626c70_2 s_14029a420_1
#define s_143626c70_32 s_140001440_32

struct s_1436269f0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[84];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[216];
    uint16_t f0x148_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436269f0_0) == 330, "");

struct s_1436269f0_0;
struct s_1436269f0_0;
struct s_140001440_32;
struct s_14029a420_1;

void sub_1436269f0(struct s_1436269f0_0 *a1, void *a2, uint8_t a3);
uint64_t sub_143626c70(struct s_143626c70_0 *a1, struct s_143626c70_1 *a2, struct s_143626c70_2 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
