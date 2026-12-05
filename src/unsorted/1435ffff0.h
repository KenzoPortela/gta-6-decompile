#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1435ffff0_0 s_1400016d0_33
#define s_143600060_0 s_1400016d0_33
#define s_1436001f0_0 s_1400016d0_33
#define s_1435ffff0_32 s_14112c540_33
#define s_143600060_32 s_14112c540_33
#define s_143600120_32 s_140001440_34
#define s_143600240_0 s_140001550_33
#define s_143600290_0 s_14008e140_35
#define s_143600290_32 s_140001440_34

struct s_143600120_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[216];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143600120_0) == 252, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_143600120_0;
struct s_1400016d0_33;
struct s_140001550_33;
struct s_14008e140_35;

void sub_1435ffff0(struct s_1435ffff0_0 *a1, uint32_t a2);
void sub_143600060(struct s_143600060_0 *a1, uint32_t a2);
int8_t sub_1436000d0(uint32_t a1, uint32_t a2);
int8_t sub_143600120(struct s_143600120_0 *a1, uint32_t a2);
int8_t sub_1436001a0(uint32_t a1, uint32_t a2);
int8_t sub_1436001f0(struct s_1436001f0_0 *a1, uint32_t a2);
int8_t sub_143600240(struct s_143600240_0 *a1, uint32_t a2);
int32_t sub_143600290(struct s_143600290_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
