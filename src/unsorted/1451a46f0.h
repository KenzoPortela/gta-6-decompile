#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451a46f0_32 s_1400016d0_33
#define s_1451a49b0_0 s_1400016d0_33
#define s_1451a46f0_1 s_140fb32a0_1
#define s_1451a46f0_33 s_140001440_32
#define s_1451a4a70_2 s_140005030_32
#define s_1451a4a70_3 s_140005030_32
#define s_1451a4a70_32 s_140150220_32
#define s_1451a4a70_33 s_140051d40_34
#define s_1451a4b50_32 s_140001550_32
#define s_1451a4b50_33 s_140003a10_33
#define s_1451a4b50_34 s_14006b090_34
#define s_1451a4b50_35 s_14001b020_1

struct s_1451a4b50_0 {
    uint8_t _pad_0x0[2448];
    uint64_t f0x990_64;
    uint8_t _pad_0x998[8];
    uint32_t f0x9a0_32;
    uint32_t f0x9a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451a4b50_0) == 2472, "");

struct s_140fb32a0_1;
struct s_1400016d0_33;
struct s_140005030_32;
struct s_140005030_32;
struct s_1451a4b50_0;

int32_t sub_1451a46f0(void *a1, struct s_1451a46f0_1 *a2, uint32_t a3);
int32_t sub_1451a49b0(struct s_1451a49b0_0 *a1, uint32_t a2, void *a3);
void sub_1451a4a70(uint32_t a1, uint32_t a2, struct s_1451a4a70_2 *a3, struct s_1451a4a70_3 *a4);
void sub_1451a4b50(struct s_1451a4b50_0 *a1, void *a2, uint32_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
