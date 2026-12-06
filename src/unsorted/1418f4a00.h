#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418f4d20_34 s_1400016d0_33
#define s_1418f52f0_33 s_140090fb0_0
#define s_1418f4b40_16 s_1400f9c40_32
#define s_1418f4b40_32 s_14004cb50_0
#define s_1418f4b40_33 s_1400f9c40_32
#define s_1418f4ba0_32 s_14004cb50_0
#define s_1418f4ba0_33 s_1400fd5e0_32
#define s_1418f4d20_32 s_1401774e0_33
#define s_1418f4d20_33 s_1402e61b0_35
#define s_1418f52f0_32 s_140001550_32
#define s_1418f52f0_34 s_140003a10_33
#define s_1418f52f0_35 s_140003fc0_33
#define s_1418f52f0_36 s_140dd96f0_0
#define s_1418f52f0_40 s_1402a8140_32

struct s_1418f52f0_37 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[31];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f52f0_37) == 160, "");
struct s_1418f52f0_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[14];
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f52f0_38) == 32, "");
struct s_1418f52f0_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15];
    uint8_t f0x1f_8;
    uint8_t _pad_0x20[316];
    uint32_t f0x15c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f52f0_39) == 352, "");
#define s_1418f4d20_0 class_1464caef0
#define s_1418f52f0_0 class_1464caef0

struct class_1464caef0;

int8_t sub_1418f4b10(void);
int32_t sub_1418f4b20(uint16_t a1, uint32_t a2);
void sub_1418f4b40(uint64_t a1, uint16_t a2);
void *sub_1418f4ba0(uint16_t a1, uint32_t a2);
int8_t sub_1418f4d20(struct class_1464caef0 *a1);
void sub_1418f52f0(struct class_1464caef0 *a1);

#ifdef __cplusplus
}
#endif
