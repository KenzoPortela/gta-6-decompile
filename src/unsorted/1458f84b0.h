#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458f84b0_32 s_1400016d0_33
#define s_1458f87e0_0 s_1400016d0_33
#define s_1458f8880_32 s_1400016d0_33
#define s_1458f8880_33 s_1400016d0_33
#define s_1458f84b0_0 s_142f85bb0_32
#define s_1458f8880_1 s_1458f84b0_1
#define s_1458f84b0_33 s_1400f3720_54
#define s_1458f84b0_35 s_1402ed250_34
#define s_1458f84b0_36 s_1404fbb70_34
#define s_1458f84b0_37 s_140077fc0_33
#define s_1458f87e0_32 s_142c42ca0_33
#define s_1458f8840_2 s_140040480_32
#define s_1458f8880_34 s_140d23e40_34
#define s_1400ff260_0 s_1400262f0_0

struct s_1458f84b0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t f0x26_8;
    uint8_t f0x27_8;
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458f84b0_1) == 41, "");
struct s_1458f8880_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[268];
            uint8_t f0x10c_8;
            uint8_t _pad_0x10d[7];
            uint32_t f0x114_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[268];
            uint16_t f0x10c_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458f8880_0) == 280, "");
struct s_1458f8880_35 {
    uint8_t _pad_0x0[162];
    uint8_t f0xa2_8;
    uint8_t _pad_0xa3[1];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458f8880_35) == 168, "");
#define s_1458f84b0_34 class_1463e5de0
#define s_1458f8880_36 class_1463e5de0

struct s_1400262f0_0;
struct s_142f85bb0_32;
struct s_1458f84b0_1;
struct s_1400016d0_33;
struct s_140040480_32;
struct s_1458f8880_0;
struct s_1458f84b0_1;

extern uint32_t g_146a9c658;

void sub_1458f84b0(struct s_1458f84b0_0 *a1, struct s_1458f84b0_1 *a2);
int32_t sub_1458f87c0(void);
int32_t sub_1458f87e0(struct s_1458f87e0_0 *a1);
int32_t sub_1458f8840(struct s_1400ff260_0 *a1, uint16_t a2, struct s_1458f8840_2 *a3, void *a4);
void sub_1458f8880(struct s_1458f8880_0 *a1, struct s_1458f8880_1 *a2);

#ifdef __cplusplus
}
#endif
