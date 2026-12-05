#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14143e790_34 s_1400016d0_33
#define s_14143ec30_0 s_1400016d0_33
#define s_14143ee20_32 s_1400016d0_33
#define s_14143e790_32 s_1402dc000_32
#define s_14143e790_33 s_1401f2f70_44
#define s_14143e920_32 s_14005bce0_47
#define s_14143e920_33 s_1400019e0_34
#define s_14143ea20_32 s_14005d3e0_43
#define s_14143eab0_32 s_1400019e0_34
#define s_14143eab0_33 s_14005d3e0_43
#define s_14143ec30_32 s_1400019e0_34
#define s_14143ec30_33 s_140001440_34

struct s_14143e920_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[2];
    uint8_t f0x1e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143e920_0) == 31, "");
#define s_14143eab0_0 class_1462e68f0
#define s_14143eab0_16 class_14646d060
#define s_14143e8b0_0 class_146528920
#define s_14143ea20_0 class_146528920
#define s_14143ea80_0 class_146528920
#define s_14143ee20_0 class_146535930

struct class_146528920;
struct class_146535930;
struct s_14143e920_0;
#define s_14143ea20_0 class_146528920
struct class_146528920;
#define s_14143ea80_0 class_146528920
struct class_146528920;
#define s_14143eab0_0 class_1462e68f0
struct class_1462e68f0;
#define s_14143eab0_16 class_14646d060
struct class_14646d060;
struct s_1400016d0_33;

extern uint8_t g_1477be8c8[];
extern uint8_t g_14999b0c8[];

void sub_14143e8b0(struct class_146528920 *a1);
void sub_14143e900(uint32_t a1);
void sub_14143e920(struct s_14143e920_0 *a1);
void sub_14143ea20(struct s_14143ea20_0 *a1);
void sub_14143ea80(struct s_14143ea80_0 *a1, uint64_t a2, uint32_t a3);
struct s_14143eab0_16 *sub_14143eab0(struct s_14143eab0_0 *a1);
void sub_14143ec30(struct s_14143ec30_0 *a1, uint64_t a2, uint64_t a3);
void sub_14143ee20(struct class_146535930 *a1);

#ifdef __cplusplus
}
#endif
