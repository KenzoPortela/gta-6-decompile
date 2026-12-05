#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417fe410_1 s_14001a900_38
#define s_1417fe410_2 s_14003aff0_32
#define s_1417fe410_32 s_140040120_33
#define s_1417fe4b0_33 s_140bd6200_34

struct s_1417fe4b0_32 {
    uint8_t _pad_0x0[584];
    uint64_t f0x248_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417fe4b0_32) == 592, "");
struct s_1417fe540_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417fe540_2) == 40, "");
struct s_1417fe540_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417fe540_32) == 16, "");
struct s_1417fe540_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417fe540_33) == 32, "");
struct s_1417fe540_34 {
    uint8_t _pad_0x0[952];
    uint64_t f0x3b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417fe540_34) == 960, "");

struct class_14663e450;
struct s_140596900_2;
struct s_14066a280_0;
struct s_14001a900_38;
struct s_14003aff0_32;
struct s_1417fe540_2;

void sub_1417fe410(struct s_14066a280_0 *a1, struct s_1417fe410_1 *a2, struct s_1417fe410_2 *a3, int32_t a4);
uint64_t sub_1417fe4a0(void *a1, uint64_t a2);
void sub_1417fe540(void *a1, uint16_t a2, struct s_1417fe540_2 *a3);

#ifdef __cplusplus
}
#endif
