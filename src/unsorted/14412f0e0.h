#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14412f0e0_34 s_1400016d0_33
#define s_14412f800_0 s_1403d9270_0
#define s_14412f0e0_32 s_140001440_32
#define s_14412f0e0_33 s_1402772f0_35
#define s_14412f0e0_35 s_140388ac0_34
#define s_14412f0e0_36 s_1400b2080_32
#define s_14412f380_32 s_140040480_0
#define s_14412f510_33 s_140001440_32
#define s_14412f510_34 s_140574d80_33
#define s_14412f510_35 s_140001440_32
#define s_14412f510_36 s_140001000_32
#define s_14412f510_37 s_140001440_32
#define s_14412f510_38 s_140001440_32
#define s_14412f510_39 s_140082520_32
#define s_14412f510_40 s_140e94240_35
#define s_14412f800_32 s_140001440_32
#define s_14412f800_33 s_140001440_32
#define s_14412f800_34 s_140001440_32
#define s_14412f800_35 s_1401279b0_32
#define s_14412f800_36 s_1401279b0_32
#define s_14412f800_37 s_140040480_0
#define s_14412fbe0_0 s_140540620_32

struct s_14412fc90_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[610];
    uint8_t f0x2b2_8;
    uint8_t f0x2b3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14412fc90_0) == 692, "");
#define s_14412f0e0_0 class_1465aac30
#define s_14412f380_0 class_1465aac30
#define s_14412f510_0 class_1465aac30
#define s_14412f510_32 class_1465fb480

struct class_1465aac30;
struct s_140540620_32;
struct s_14412fc90_0;

extern const uint8_t g_146764f6c[];
extern uint8_t g_1499fc270[];
extern uint8_t g_1499fc2a8[];

uint64_t sub_14412f0e0(struct class_1465aac30 *a1);
void sub_14412f380(struct class_1465aac30 *a1, uint32_t a2);
void sub_14412f510(struct class_1465aac30 *a1);
void sub_14412f800(struct class_1465aac30 *a1);
int8_t sub_14412fbd0(uint32_t a1);
void sub_14412fbe0(struct s_14412fbe0_0 *a1);
struct s_14412fc90_0 *sub_14412fc50(void *a1, uint8_t a2);
int8_t sub_14412fc90(struct s_14412fc90_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
