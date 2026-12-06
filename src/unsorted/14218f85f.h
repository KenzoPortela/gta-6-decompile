#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14216ddc0_0 s_1400ef050_32
#define s_1421a696d_1 s_142185625_32
#define s_142185625_32 s_140652a90_0

struct s_14218fda4_0 {
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[4];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14218fda4_0) == 240, "");

struct s_1400ef050_32;
struct s_14216df9f_0;
struct s_14218fda4_0;
struct s_140652a90_0;

int32_t sub_14218f85f(uint32_t a1, void *a2, uint32_t a3, struct s_1421a696d_1 *a4, uint32_t a5, uint64_t a6, uint32_t a7);
int32_t sub_14218f99c(void *a1, uint32_t a2, void *a3, uint64_t a4, uint32_t a5);
int32_t sub_14218fa09(void *a1, uint32_t a2, struct s_1421a696d_1 *a3, uint64_t a4, uint32_t a5);
int32_t sub_14218fa76(void *a1, uint32_t a2, void *a3, uint64_t a4, uint32_t a5);
int32_t sub_14218fae3(void *a1, uint32_t a2, void *a3, uint64_t a4, uint32_t a5);
int32_t sub_14218fb50(void *a1, uint32_t a2, void *a3, uint64_t a4, uint32_t a5);
int32_t sub_14218fbbd(void *a1, uint32_t a2, void *a3, uint64_t a4, uint32_t a5);
int32_t sub_14218fc2a(void *a1, uint32_t a2, void *a3, uint64_t a4, uint32_t a5);
int32_t sub_14218fc97(uint32_t a1, void *a2, uint32_t a3, struct s_1421a696d_1 *a4, uint32_t a5);
void sub_14218fd41(void *a1, uint32_t a2);
int32_t sub_14218fda4(struct s_14218fda4_0 *a1, uint32_t a2);
int32_t sub_14218fdb2(struct s_14216ddc0_0 *a1, uint32_t a2, void *a3, uint32_t a4);
int32_t sub_14218fe3a(struct s_14216df9f_0 *a1, uint32_t a2, struct s_1421a696d_1 *a3);
int32_t sub_14218fea7(void *a1, uint32_t a2, void *a3);
int32_t sub_14218fec1(void *a1, uint32_t a2, struct s_1421a696d_1 *a3);
int32_t sub_14218fedb(void *a1, uint32_t a2, void *a3);
int32_t sub_14218fef5(void *a1, uint32_t a2, void *a3);
int32_t sub_14218ff0f(void *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
