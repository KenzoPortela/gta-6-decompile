#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458ff540_1 s_1442bc0c0_42
#define s_1458ff600_32 s_140152900_33

struct s_1458ff540_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[224];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[288];
    uint64_t f0x230_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458ff540_0) == 568, "");

struct class_1465a1960;
struct s_1458ff540_0;
struct s_1442bc0c0_42;

uint64_t sub_1458ff540(struct s_1458ff540_0 *a1, struct s_1458ff540_1 *a2);
struct class_1465a1960 *class_1466950a0__vf1(void);
void sub_1458ff600(uint64_t a1, uint64_t a2);
uint64_t sub_1458ff640(uint64_t a1);
uint64_t sub_1458ff650(uint64_t a1);

#ifdef __cplusplus
}
#endif
