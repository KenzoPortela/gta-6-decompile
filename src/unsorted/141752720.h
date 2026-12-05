#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141752720_1 s_1400016d0_33
#define s_141753220_0 s_1400016d0_33
#define s_141752720_32 s_140001440_34
#define s_141752720_34 s_14003aff0_32
#define s_141752fa0_32 s_140001550_33
#define s_141753080_0 s_140005030_32
#define s_141753f20_33 s_141753080_0
#define s_141753080_1 s_140001550_33
#define s_141753220_32 s_1400cacd0_33
#define s_141753280_32 s_140005a50_0
#define s_141753280_33 s_140005a50_0
#define s_141753a30_1 s_140001550_33
#define s_141753a30_2 s_140005030_32
#define s_141753a30_3 s_140001550_33
#define s_141753a30_33 s_14003d350_38
#define s_141753f20_32 s_140005d90_32
#define s_141753f20_34 s_140014250_35
#define s_141753f20_35 s_140006c10_32
#define s_140edeae0_1 s_1400016d0_33

struct s_141752720_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141752720_33) == 32, "");
struct s_141752fa0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141752fa0_1) == 64, "");
struct s_141753a30_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141753a30_32) == 16, "");
struct s_141753f20_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint8_t _pad_0x28[16];
            uint64_t f0x38_64;
            uint64_t f0x40_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[66];
            uint8_t f0x42_8;
            uint8_t f0x43_8;
            uint32_t f0x44_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[69];
            uint8_t f0x45_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141753f20_1) == 72, "");
#define s_141752720_2 class_1462e6510

struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_141752720_2 class_1462e6510
struct class_1462e6510;
struct s_141752fa0_1;
struct s_140005030_32;
struct s_140001550_33;
struct s_1400016d0_33;
struct s_140001550_33;
struct s_140005030_32;
struct s_140001550_33;
struct s_141753f20_1;

extern uint32_t g_14a94b9ac;

int8_t sub_141752720(void *a1, struct s_141752720_1 *a2, struct s_141752720_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9);
void sub_141752fa0(void *a1, struct s_141752fa0_1 *a2);
int8_t sub_141753080(struct s_141753080_0 *a1, struct s_141753080_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10);
int8_t sub_141753220(struct s_141753220_0 *a1, void *a2);
void sub_141753280(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
int8_t sub_141753a30(uint64_t a1, struct s_141753a30_1 *a2, struct s_141753a30_2 *a3, struct s_141753a30_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
void sub_141753f20(struct s_140edeae0_1 *a1, struct s_141753f20_1 *a2);

#ifdef __cplusplus
}
#endif
