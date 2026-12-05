#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14124ce40_0 s_1400016d0_33
#define s_14124cf30_0 s_1400016d0_33
#define s_14124d130_0 s_1400016d0_33
#define s_14124ce80_0 s_140405da0_33
#define s_14124cee0_0 s_140405da0_33
#define s_14124cad0_32 s_1401338a0_32
#define s_14124cad0_33 s_140120140_32
#define s_14124ccd0_2 s_140007210_32
#define s_14124ccd0_32 s_140001550_32
#define s_14124ccd0_33 s_140518cf0_33
#define s_14124cf30_2 s_140007b80_0
#define s_14124cf30_32 s_140026830_32
#define s_14124cf30_33 s_14000e2a0_37
#define s_14124cf30_34 s_14005d3e0_34
#define s_14124d0f0_32 s_14001cf20_0
#define s_14124d0f0_34 s_1400cf990_34
#define s_14124d130_1 s_140003fc0_0
#define s_14124d130_32 s_14004cb50_0
#define s_14124d130_33 s_140909f60_33
#define s_14124d130_34 s_140001440_34
#define s_14124d130_35 s_140001550_33

struct s_14124d0f0_33 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124d0f0_33) == 88, "");
#define s_14124ce80_32 class_146377ed0

struct s_140007210_32;
struct s_1400016d0_33;
struct s_140405da0_33;
struct s_140405da0_33;
struct s_1400016d0_33;
struct s_140007b80_0;
struct s_1400016d0_33;
struct s_140003fc0_0;

int32_t sub_14124cad0(uint64_t a1, uint32_t a2, uint64_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8);
int32_t sub_14124ccd0(struct s_14124ce40_0 *a1, uint32_t a2, struct s_14124ccd0_2 *a3, struct s_14124ccd0_2 *a4, uint8_t a5, uint64_t a6);
void sub_14124ce40(struct s_14124ce40_0 *a1, uint8_t a2);
int8_t sub_14124ce80(struct s_14124ce80_0 *a1, uint32_t a2);
void sub_14124cee0(struct s_14124cee0_0 *a1);
int8_t sub_14124cf30(struct s_14124cf30_0 *a1, uint32_t a2, struct s_14124cf30_2 *a3);
int8_t sub_14124d0f0(uint32_t a1);
void sub_14124d130(struct s_14124d130_0 *a1, struct s_14124d130_1 *a2);
void sub_14124d470(void *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
