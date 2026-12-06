#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425239b0_32 s_1400016d0_33
#define s_142523d20_0 s_1400016d0_33
#define s_142523f50_32 s_1400016d0_33
#define s_142523d20_32 s_14002cd70_0
#define s_1425239b0_36 s_1400b2bd0_32
#define s_1425239b0_37 s_1400b2bd0_32
#define s_142523e70_32 s_1400b2bd0_32
#define s_142523e70_33 s_1400b2bd0_32
#define s_1425239b0_35 s_1400b3550_1
#define s_142523e70_0 s_1400b3550_1
#define s_1425239b0_40 s_1401d85a0_36
#define s_142523e70_34 s_1401d85a0_36
#define s_142523ed0_33 s_1401eadd0_0
#define s_142524180_0 s_1401eb240_34
#define s_1425239b0_0 s_1405334e0_39
#define s_142523f50_33 s_1406bbfe0_0
#define s_142523f50_34 s_140a0c400_33
#define s_142523e30_0 s_140e0d790_0
#define s_142524180_34 s_1412e00a0_33
#define s_1425239b0_33 s_140007b80_0
#define s_1425239b0_39 s_14018d010_32
#define s_1425239b0_41 s_14003aff0_32
#define s_1425239b0_43 s_140057c80_38
#define s_142523c50_0 s_1400554e0_0
#define s_142523c50_32 s_140001440_34
#define s_142523db0_32 s_140001440_34
#define s_142523db0_33 s_140a83b70_32
#define s_142523ed0_32 s_140001440_32
#define s_142524180_32 s_140116260_33
#define s_142524180_33 s_140002320_36

struct s_1425239b0_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425239b0_38) == 24, "");
struct s_1425239b0_42 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425239b0_42) == 24, "");
struct s_142523ed0_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142523ed0_0) == 9, "");
#define s_1425239b0_34 class_1462e6510
#define s_142523eb0_0 class_1462e6510

struct s_1405334e0_39;
struct s_1400554e0_0;
struct s_1400016d0_33;
struct s_140e0d790_0;
struct s_1400b3550_1;
#define s_142523eb0_0 class_1462e6510
struct class_1462e6510;
struct s_142523ed0_0;
struct s_1401eb240_34;

void *sub_1425239b0(struct s_1425239b0_0 *a1, uint8_t a2, uint32_t a3);
void sub_142523c50(struct s_142523c50_0 *a1);
void sub_142523d00(void *a1, void *a2);
void sub_142523d20(struct s_142523d20_0 *a1);
void sub_142523db0(uint32_t a1, uint8_t a2);
struct s_142523e30_0 *sub_142523e30(struct s_142523e30_0 *a1, void *a2);
int32_t sub_142523e70(struct s_142523e70_0 *a1);
void sub_142523eb0(struct s_142523eb0_0 *a1);
void sub_142523ed0(struct s_142523ed0_0 *a1);
void sub_142523f50(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint8_t a9);
void sub_142524180(struct s_142524180_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
