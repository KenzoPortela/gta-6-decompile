#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ec2d00_0 s_142b0a780_0
#define s_145ec2d70_0 s_142b0a780_0
#define s_142b0a780_0 s_140a9d040_1

struct s_145ec2d70_32 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t f0x12_8;
    uint8_t _pad_0x13[1];
    uint64_t f0x14_64;
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ec2d70_32) == 30, "");

struct s_140a9d040_1;
struct s_140a9d040_1;

void *sub_145ec2d00(struct s_145ec2d00_0 *a1);
void sub_145ec2d70(struct s_145ec2d70_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
