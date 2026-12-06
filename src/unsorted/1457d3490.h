#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457d3560_0 s_14223fdb0_0
#define s_1457d3490_32 s_140045f20_0
#define s_1457d3780_0 s_1400155c0_1
#define s_1457d38a0_0 s_1457d3780_0
#define s_1457d3780_1 s_140143bb0_42
#define s_1457d38a0_1 s_1457d3780_1
#define s_1457d37e0_0 s_140143bb0_42
#define s_1416f5ee0_0 s_14005d3e0_1

struct s_1457d35c0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457d35c0_0) == 65, "");

struct s_14005d3e0_1;
struct s_14223fdb0_0;
struct s_1457d35c0_0;
struct s_1400155c0_1;
struct s_140143bb0_42;
struct s_140143bb0_42;
struct s_1400155c0_1;
struct s_140143bb0_42;

void sub_1457d3490(void *a1);
void sub_1457d3520(struct s_1457d35c0_0 *a1, void *a2);
struct s_1416f5ee0_0 *sub_1457d3560(struct s_1457d3560_0 *a1);
void sub_1457d35c0(struct s_1457d35c0_0 *a1);
void sub_1457d3780(struct s_1457d3780_0 *a1, struct s_1457d3780_1 *a2);
int32_t sub_1457d37e0(struct s_1457d37e0_0 *a1);
void sub_1457d38a0(struct s_1457d38a0_0 *a1, struct s_1457d38a0_1 *a2);
void sub_1457d3a70(uint32_t a1);

#ifdef __cplusplus
}
#endif
