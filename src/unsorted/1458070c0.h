#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458071d0_32 s_140151770_33
#define s_1458070c0_0 s_140151590_0
#define s_145807150_0 s_1401516f0_0
#define s_1458071d0_33 s_14001b020_1

struct s_1458071b0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458071b0_0) == 16, "");
struct s_1458071d0_1 {
    uint8_t _pad_0x0[1608];
    uint64_t f0x648_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458071d0_1) == 1616, "");
#define s_145807150_1 class_1465449e0
#define s_145807210_32 class_146628a10

struct class_1465449e0;
struct s_140151590_0;
struct s_1401516f0_0;
#define s_145807150_1 class_1465449e0
struct class_1465449e0;
struct s_1458071b0_0;
struct s_1458071d0_1;

uint64_t sub_1458070c0(struct s_1458070c0_0 *a1, uint32_t a2, uint64_t a3);
void sub_145807150(struct s_145807150_0 *a1, struct s_145807150_1 *a2);
void sub_1458071b0(struct s_1458071b0_0 *a1, uint64_t a2);
void sub_1458071d0(int32_t a1, struct s_1458071d0_1 *a2, uint64_t a3);
uint64_t sub_145807210(uint64_t a1);

#ifdef __cplusplus
}
#endif
