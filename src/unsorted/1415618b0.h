#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415618b0_2 s_140008d40_0
#define s_1415618b0_0 s_1406f5e70_0

struct s_1415618b0_32 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[32];
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415618b0_32) == 89, "");

struct s_1406f5e70_0;
struct s_140008d40_0;

void sub_1415618b0(struct s_1415618b0_0 *a1, uint8_t a2, struct s_1415618b0_2 *a3);

#ifdef __cplusplus
}
#endif
