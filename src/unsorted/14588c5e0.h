#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14588c620_32 s_14001b020_1
#define s_14588c640_0 s_140003fc0_0
#define s_14588c730_0 s_14588c640_0
#define s_14588c640_32 s_140001550_32
#define s_14588c640_33 s_140003a10_33
#define s_14588c640_34 s_140003fc0_33
#define s_14588c730_32 s_140001550_32
#define s_14588c730_33 s_140003fc0_33
#define s_14588c730_34 s_140003a10_33

struct s_14588c5e0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14588c5e0_32) == 1096, "");
struct s_14588c5e0_33 {
    uint8_t _pad_0x0[832];
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14588c5e0_33) == 840, "");
struct s_14588c640_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[80];
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[107];
            uint32_t f0x6b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14588c640_1) == 111, "");

#define s_140054d50_0 class_1461fd800
struct class_1461fd800;
struct s_140003fc0_0;
struct s_14588c640_1;
struct s_140003fc0_0;

void sub_14588c5e0(void *a1, void *a2, struct s_14588c640_1 *a3);
void sub_14588c620(struct s_140054d50_0 *a1, void *a2);
void sub_14588c640(struct s_14588c640_0 *a1, struct s_14588c640_1 *a2);
void sub_14588c730(struct s_14588c730_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
