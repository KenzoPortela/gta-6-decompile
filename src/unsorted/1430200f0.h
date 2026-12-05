#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143020200_32 s_1406710d0_0
#define s_1430200f0_1 s_14003d350_38
#define s_1430200f0_32 s_1400019e0_34
#define s_1430200f0_33 s_140001440_34
#define s_143020420_32 s_14000e2a0_37
#define s_143020440_0 s_140198c50_33

struct s_1430200f0_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[8];
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430200f0_0) == 21, "");
struct s_143020200_0 {
    uint8_t _pad_0x0[512];
    uint32_t f0x200_32;
    uint8_t _pad_0x204[4];
    uint8_t f0x208_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143020200_0) == 521, "");
struct s_1430204c0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430204c0_0) == 24, "");

struct s_1430200f0_0;
struct s_14003d350_38;
struct s_143020200_0;
struct s_140198c50_33;
struct s_1430204c0_0;

void sub_1430200f0(struct s_1430200f0_0 *a1, struct s_1430200f0_1 *a2);
uint64_t sub_143020200(struct s_143020200_0 *a1, uint32_t a2, int32_t a3, uint8_t a4, uint32_t a5);
int32_t sub_143020420(void *a1, uint32_t a2);
int32_t sub_143020440(struct s_143020440_0 *a1);
void sub_143020470(void *a1, uint32_t a2, uint64_t a3);
void sub_1430204c0(struct s_1430204c0_0 *a1);

#ifdef __cplusplus
}
#endif
