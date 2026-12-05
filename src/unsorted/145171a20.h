#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145171b20_0 s_1425abee0_0

struct s_145171a20_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[1];
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145171a20_0) == 18, "");
struct s_145171a20_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[24];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
    uint8_t _pad_0x62[114];
    uint8_t f0xd4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145171a20_32) == 213, "");

struct s_145171a20_0;
struct s_1425abee0_0;

int32_t sub_145171a20(struct s_145171a20_0 *a1);
int32_t sub_145171ae0(void *a1, uint16_t a2);
void *sub_145171b20(struct s_145171b20_0 *a1, uint16_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
