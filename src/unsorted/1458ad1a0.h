#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458ad430_0 s_1408a7dc0_0
#define s_1458ad1a0_32 s_140006c10_32
#define s_1458ad1a0_33 s_140007210_32
#define s_1458ad270_33 s_14003afa0_32
#define s_1458ad6f0_0 s_1458ad2f0_0
#define s_1458ad500_0 s_1418f6dd0_32
#define s_1458ad5a0_32 s_140001550_32
#define s_1458ad5a0_33 s_140003a10_33
#define s_1458ad5a0_34 s_140003fc0_33
#define s_1458ad640_32 s_140001550_32
#define s_1458ad640_33 s_140003a10_33
#define s_1458ad640_34 s_140003fc0_33

struct s_1458ad2f0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458ad2f0_0) == 16, "");
struct s_1458ad480_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[43264];
            uint32_t f0xa908_32;
            uint32_t f0xa90c_32;
            uint64_t f0xa910_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458ad480_0) == 43288, "");
struct s_1458ad640_1 {
    uint8_t _pad_0x0[43384];
    uint64_t f0xa978_64;
    uint8_t _pad_0xa980[112];
    uint8_t f0xa9f0_8;
    uint8_t f0xa9f1_8;
    uint8_t _pad_0xa9f2[6];
    uint32_t f0xa9f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458ad640_1) == 43516, "");
#define s_1458ad6f0_16 class_146535130
#define s_1458ad6f0_32 class_146535130
#define s_1458ad270_32 class_146628a10

struct class_146535130;
struct s_1458ad2f0_0;
struct s_1408a7dc0_0;
struct s_1458ad480_0;
struct s_1418f6dd0_32;
struct s_1458ad640_1;
struct s_1458ad2f0_0;

extern uint32_t g_149930e14;

void sub_1458ad1a0(void);
void sub_1458ad210(int32_t a1, uint32_t a2);
void sub_1458ad270(void);
void sub_1458ad2f0(struct s_1458ad2f0_0 *a1, uint32_t a2);
void sub_1458ad430(struct s_1458ad430_0 *a1);
void sub_1458ad480(struct s_1458ad480_0 *a1);
void sub_1458ad500(struct s_1458ad500_0 *a1);
void sub_1458ad6f0(struct s_1458ad6f0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
