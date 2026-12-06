#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144985eb0_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[48];
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144985eb0_0) == 144, "");

struct s_144985eb0_0;

extern const v256_t g_146182b00;
extern const v256_t g_146182b20;
extern const v256_t g_146182b60;

struct s_144985eb0_0 *sub_144985e70(void);
void sub_144985ea0(uint64_t a1, struct s_144985eb0_0 *a2);
struct s_144985eb0_0 *sub_144985eb0(struct s_144985eb0_0 *a1);

#ifdef __cplusplus
}
#endif
