#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416dd910_37 s_140007c20_0
#define s_1416dd910_33 s_14006ea60_32
#define s_1416dde20_0 s_14006ea60_32
#define s_1416ddeb0_16 s_140075a70_33
#define s_1416ddeb0_0 s_1405668f0_0
#define s_1416dd910_32 s_140001550_32
#define s_1416dd910_35 s_1401f2f70_44
#define s_1416dd910_36 s_1416dd910_34
#define s_1416dd910_39 s_140ee2760_32
#define s_1416dd910_40 s_140054df0_33
#define s_1416dddf0_0 s_1401f1940_51
#define s_1416ddeb0_32 s_140118050_0
#define s_14006ea60_32 s_14002e3c0_40

struct s_1416dd910_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[216];
            uint8_t f0xe0_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dd910_1) == 225, "");
struct s_1416dd910_34 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dd910_34) == 376, "");
#define s_1416dd910_38 class_146699e40

struct class_146208640;
struct s_1416dd910_1;
struct s_1401f1940_51;
struct s_14002e3c0_40;
struct s_1405668f0_0;
struct s_140075a70_33;

void *sub_1416dddf0(struct s_1416dddf0_0 *a1, uint64_t a2);
uint64_t sub_1416dde20(struct s_1416dde20_0 *a1, uint32_t a2, void *a3, uint128_t a4);
struct s_1416ddeb0_16 *sub_1416ddeb0(struct s_1416ddeb0_0 *a1, uint32_t a2, void *a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
