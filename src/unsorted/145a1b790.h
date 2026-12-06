#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a1b790_32 s_1400016d0_33
#define s_145a1bb90_1 s_1400016d0_33
#define s_145a1bb90_32 s_140034e90_1
#define s_145a1bb50_32 s_14008e810_0
#define s_145a1b790_34 s_14014bcc0_33
#define s_145a1bfd0_36 s_1404dd080_0
#define s_145a1bfd0_32 s_1430c2fb0_33
#define s_145a1b9f0_0 s_143c850b0_0
#define s_145a1b790_33 s_1403c7ca0_33
#define s_145a1b790_35 s_14000e2a0_40
#define s_145a1b790_36 s_1403ac530_32
#define s_145a1bb90_33 s_140014250_35

struct s_145a1bab0_0 {
    uint8_t _pad_0x0[65536];
    uint64_t f0x10000_64;
    uint8_t _pad_0x10008[1736];
    uint64_t f0x106d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a1bab0_0) == 67288, "");
struct s_145a1bb00_1 {
    uint8_t _pad_0x0[56];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[75];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a1bb00_1) == 136, "");
struct s_145a1bb50_0 {
    uint8_t _pad_0x0[1352];
    uint64_t f0x548_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a1bb50_0) == 1360, "");
#define s_145a1bfd0_33 class_1462e6510
#define s_145a1bfd0_34 class_146393b60
#define s_145a1bfd0_35 class_146393b60
#define s_145a1bb00_0 class_1466503a0
#define s_145a1bb90_0 class_1466503a0
#define s_145a1bfd0_0 class_1466503a0

struct class_1466503a0;
struct s_143c850b0_0;
struct s_145a1bab0_0;
#define s_145a1bb00_0 class_1466503a0
struct class_1466503a0;
struct s_145a1bb00_1;
struct s_145a1bb50_0;
struct s_1400016d0_33;
#define s_145a1bfd0_0 class_1466503a0
struct class_1466503a0;

void sub_145a1b9f0(struct s_145a1b9f0_0 *a1);
void sub_145a1ba80(void *a1);
void sub_145a1bab0(struct s_145a1bab0_0 *a1, struct class_1466503a0 *a2);
void sub_145a1bb00(struct s_145a1bb00_0 *a1, struct s_145a1bb00_1 *a2);
void sub_145a1bb50(struct s_145a1bb50_0 *a1);
void sub_145a1bb90(struct class_1466503a0 *a1, struct s_145a1bb90_1 *a2);
uint64_t sub_145a1bc70(struct class_1466503a0 *a1);
uint64_t sub_145a1be40(void *a1);
uint64_t sub_145a1bfc0(void *a1);
void sub_145a1bfd0(struct s_145a1bfd0_0 *a1);

#ifdef __cplusplus
}
#endif
