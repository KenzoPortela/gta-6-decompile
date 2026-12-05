#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143531260_1 s_140870460_1
#define s_143530360_0 s_140d64c80_0
#define s_143530ac0_0 s_140d64f00_35
#define s_143530430_37 s_1419bc980_1
#define s_143531040_2 s_1419bc980_1
#define s_143530430_32 s_140001550_32
#define s_143530430_33 s_140acc3f0_32
#define s_143530430_34 s_140201750_32
#define s_143530430_35 s_140150220_32
#define s_143530430_36 s_14005feb0_0
#define s_143530430_39 s_140003a10_33
#define s_143530430_40 s_140003fc0_33
#define s_143530a00_32 s_140001440_34
#define s_143530ac0_32 s_14000b5b0_33
#define s_143530b40_0 s_140005a50_0
#define s_143530b40_32 s_140001440_34
#define s_143530b40_33 s_140002320_36
#define s_143530b40_34 s_140001440_32
#define s_143530b40_35 s_1419684f0_33
#define s_143530cb0_33 s_140acc3f0_32
#define s_143531040_0 s_14006a130_0
#define s_143531040_1 s_14000c980_2
#define s_143531260_32 s_1400f9050_38
#define s_1435312c0_32 s_1400f9050_38
#define s_143531310_32 s_1400f9050_38
#define s_143531390_32 s_140002320_36
#define s_143531390_33 s_140001440_34
#define s_143531390_34 s_140050480_35
#define s_1435315b0_0 s_1404fbb70_51
#define s_14117c1a0_0 s_140d64c80_0

struct s_1435303c0_0 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[92];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[106];
    uint8_t f0x11e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435303c0_0) == 287, "");
struct s_143530430_38 {
    uint8_t _pad_0x0[172048];
    uint64_t f0x2a010_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143530430_38) == 172056, "");
struct s_143530cb0_32 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[228];
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143530cb0_32) == 400, "");
#define s_143530430_0 class_1462ea990
#define s_143530cb0_0 class_1462ea990
#define s_143531390_0 class_14638e010
#define s_1435314d0_32 class_146628a10

struct class_1464196a0;
struct s_140d64c80_0;
struct s_140d64c80_0;
struct s_1435303c0_0;
#define s_143530430_0 class_1462ea990
struct class_1462ea990;
struct s_140d64f00_35;
struct s_140005a50_0;
#define s_143530cb0_0 class_1462ea990
struct class_1462ea990;
struct s_14006a130_0;
struct s_14000c980_2;
struct s_1419bc980_1;
struct s_140870460_1;
#define s_143531390_0 class_14638e010
struct class_14638e010;

extern uint8_t g_149e448a8;

int8_t sub_143530350(uint32_t a1);
void *sub_143530360(struct s_143530360_0 *a1, int32_t a2);
int32_t sub_1435303c0(struct s_1435303c0_0 *a1, uint32_t a2);
int8_t sub_143530430(struct s_143530430_0 *a1, void *a2);
void sub_143530a00(void *a1);
int8_t sub_143530ac0(struct s_143530ac0_0 *a1, uint32_t a2);
void sub_143530b40(struct s_143530b40_0 *a1);
void sub_143530cb0(struct s_143530cb0_0 *a1, uint64_t a2, void *a3);
float sub_143531040(struct s_143531040_0 *a1, struct s_143531040_1 *a2, struct s_143531040_2 *a3);
void sub_1435311a0(struct s_14117c1a0_0 *a1, void *a2, uint32_t a3, uint8_t a4);
void sub_1435311e0(void *a1, uint64_t a2, uint8_t a3);
void sub_143531210(struct s_14117c1a0_0 *a1, uint32_t a2, void *a3);
void sub_143531260(struct s_14117c1a0_0 *a1, struct s_143531260_1 *a2);
uint64_t sub_1435312c0(struct s_14117c1a0_0 *a1, void *a2);
void sub_143531310(struct s_14117c1a0_0 *a1, void *a2, uint64_t a3);
void *sub_143531340(uint32_t a1);
void sub_143531390(struct s_143531390_0 *a1);
uint64_t sub_1435314d0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
