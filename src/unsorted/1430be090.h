#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430be090_32 s_1400016d0_33
#define s_1430be380_32 s_1400016d0_33
#define s_1430be540_0 s_14008e810_0
#define s_1430be090_34 s_140001340_32
#define s_1430be090_35 s_1403930b0_43
#define s_1430be090_36 s_140001440_34
#define s_1430be090_39 s_1400f9c40_32
#define s_1430be090_40 s_14088e740_33
#define s_1430be090_41 s_140001440_32
#define s_1430be090_42 s_14000e2a0_37
#define s_1430be090_43 s_140001440_34
#define s_1430be090_44 s_14008eee0_36
#define s_1430be380_33 s_1405185e0_33
#define s_1430be380_34 s_140001440_34
#define s_1430be380_35 s_14008eee0_36
#define s_1430be380_36 s_14008eee0_36
#define s_1430be380_37 s_1407d4710_34
#define s_1430be520_0 s_1404caa40_1
#define s_1430be5a0_32 s_14003a110_32
#define s_1430be5c0_32 s_140001440_32
#define s_1430be5c0_33 s_140f32df0_33
#define s_1430be5c0_34 s_1400019e0_34
#define s_1430be640_32 s_14003a110_32
#define s_141667d80_0 s_1400016d0_33

struct s_1430be090_33 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430be090_33) == 88, "");
struct s_1430be090_37 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[29];
    uint8_t f0x65_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430be090_37) == 102, "");
struct s_1430be090_38 {
    uint8_t _pad_0x0[3684];
    uint8_t f0xe64_8;
    uint8_t _pad_0xe65[5];
    uint8_t f0xe6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430be090_38) == 3691, "");
struct s_1430be5c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430be5c0_0) == 16, "");
#define s_1430be540_32 class_146657060

struct class_1463c9590;
struct s_1400016d0_33;
struct s_1404caa40_1;
struct s_14008e810_0;
struct s_1430be5c0_0;

int8_t sub_1430be510(uint64_t a1, uint32_t a2);
void sub_1430be520(struct s_1430be520_0 *a1);
int8_t sub_1430be540(struct s_1430be540_0 *a1);
int8_t sub_1430be5a0(struct s_141667d80_0 *a1);
uint64_t sub_1430be5c0(struct s_1430be5c0_0 *a1);
int8_t sub_1430be640(struct s_141667d80_0 *a1);

#ifdef __cplusplus
}
#endif
