#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458935d0_0 s_145893540_0
#define s_145893560_0 s_141761750_0

struct s_145893540_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[23];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[3];
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[23];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145893540_0) == 84, "");
struct s_145893590_0 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145893590_0) == 36, "");

struct s_145893540_0;
struct s_141761750_0;
struct s_145893590_0;
struct s_145893540_0;

void sub_1458934a0(void);
void sub_145893510(void *a1, uint32_t a2);
void sub_145893540(struct s_145893540_0 *a1, uint32_t a2);
void sub_145893560(struct s_145893560_0 *a1, uint32_t a2);
void sub_145893590(struct s_145893590_0 *a1);
int32_t sub_1458935d0(struct s_1458935d0_0 *a1);

#ifdef __cplusplus
}
#endif
