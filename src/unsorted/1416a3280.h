#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416a35c0_0 s_1416a3280_0
#define s_1416a3280_1 s_14020a340_34
#define s_1416a3280_32 s_14011cb40_33
#define s_1416a3780_32 s_14001b020_1

struct s_1416a3280_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2456];
            uint32_t f0x998_32;
            uint32_t f0x99c_32;
            uint64_t f0x9a0_64;
            uint32_t f0x9a8_32;
            uint8_t _pad_0x9ac[8];
            uint32_t f0x9b4_32;
            uint8_t _pad_0x9b8[8];
            uint8_t f0x9c0_8;
            uint8_t _pad_0x9c1[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2496];
            uint32_t f0x9c0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a3280_0) == 2500, "");
struct s_1416a35c0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a35c0_32) == 1096, "");
struct s_1416a35c0_33 {
    uint8_t _pad_0x0[1696];
    uint64_t f0x6a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a35c0_33) == 1704, "");

#define s_140054d50_0 class_1461fd800
struct class_1461fd800;
struct s_1416a3280_0;
struct s_14020a340_34;
struct s_1416a3280_0;

int32_t sub_1416a3280(struct s_1416a3280_0 *a1, struct s_1416a3280_1 *a2);
int32_t sub_1416a35c0(struct s_1416a35c0_0 *a1);
int32_t sub_1416a3780(struct s_140054d50_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
