#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14175d7d0_2 s_140314900_1
#define s_14175d7d0_32 s_14080eda0_40
#define s_14175d7d0_1 s_14175ce30_0
#define s_14175d7d0_34 s_14014bac0_33
#define s_14175d7d0_36 s_140003340_34
#define s_14175db40_0 s_140057960_0
#define s_14175db50_0 s_140325270_35

struct s_14175d7d0_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175d7d0_33) == 16, "");
struct s_14175d7d0_35 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175d7d0_35) == 40, "");
struct s_14175d7d0_37 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175d7d0_37) == 24, "");
#define s_14175d7d0_0 class_1463a1f60

#define s_14175d7d0_0 class_1463a1f60
struct class_1463a1f60;
struct s_14175ce30_0;
struct s_140314900_1;
struct s_140057960_0;
struct s_140325270_35;

void sub_14175d7d0(struct s_14175d7d0_0 *a1, struct s_14175d7d0_1 *a2, struct s_14175d7d0_2 *a3);
void sub_14175db40(struct s_14175db40_0 *a1);
int8_t sub_14175db50(struct s_14175db50_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
