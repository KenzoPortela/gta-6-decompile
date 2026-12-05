#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431cda50_0 s_140280d40_32
#define s_1431cecd0_0 s_140280d40_32
#define s_1431cf220_0 s_140280d40_32
#define s_1431d0330_0 s_140280d40_32
#define s_1431cda50_2 s_140308e40_0
#define s_1431cda50_3 s_1401fc5c0_126
#define s_1431ce240_32 s_140006c10_32
#define s_1431cf220_1 s_1431cecd0_1
#define s_1431d0330_1 s_1431cecd0_1
#define s_1431cecd0_2 s_14003aff0_32
#define s_1431cf220_2 s_14003aff0_32
#define s_1431cf8a0_32 s_140006c10_32
#define s_1431d0330_2 s_14003aff0_32
#define s_1403d1810_2 s_140280d40_32

struct s_1431cecd0_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[6];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[28];
    uint8_t f0x70_8;
    uint8_t f0x71_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431cecd0_1) == 114, "");

struct s_140280d40_32;
struct s_140280d40_32;
struct s_140308e40_0;
struct s_1401fc5c0_126;
struct s_140280d40_32;
struct s_1431cecd0_1;
struct s_14003aff0_32;
struct s_140280d40_32;
struct s_1431cecd0_1;
struct s_14003aff0_32;
struct s_140280d40_32;
struct s_1431cecd0_1;
struct s_14003aff0_32;

float sub_1431cda50(struct s_1431cda50_0 *a1, struct s_1403d1810_2 *a2, struct s_1431cda50_2 *a3, struct s_1431cda50_3 *a4);
int32_t sub_1431ce240(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10);
int32_t sub_1431cecd0(struct s_1431cecd0_0 *a1, struct s_1431cecd0_1 *a2, struct s_1431cecd0_2 *a3);
int32_t sub_1431cf220(struct s_1431cf220_0 *a1, struct s_1431cf220_1 *a2, struct s_1431cf220_2 *a3);
int32_t sub_1431cf8a0(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10);
int32_t sub_1431d0330(struct s_1431d0330_0 *a1, struct s_1431d0330_1 *a2, struct s_1431d0330_2 *a3);

#ifdef __cplusplus
}
#endif
