#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458c5650_1 s_1401e87d0_0
#define s_1458c5600_32 s_14006a130_0

struct s_1458c5600_1 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458c5600_1) == 72, "");
struct s_1458c5600_2 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458c5600_2) == 80, "");
struct s_1458c5650_0 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t f0x68_8;
    uint8_t f0x69_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458c5650_0) == 106, "");

struct s_1458c5600_1;
struct s_1458c5600_2;
struct s_1458c5650_0;
struct s_1401e87d0_0;

struct s_1458c5650_0 *class_1465d5860__vf4(uint64_t a1, struct s_1458c5600_1 *a2, struct s_1458c5600_2 *a3);
int8_t sub_1458c5650(struct s_1458c5650_0 *a1, struct s_1458c5650_1 *a2);

#ifdef __cplusplus
}
#endif
