#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429aa390_2 s_140c27880_0
#define s_1429aa960_2 s_140c27880_0
#define s_1429aa390_1 s_14004d0b0_0
#define s_1429aa390_32 s_1400065c0_32
#define s_1429aa570_2 s_1429a0350_2
#define s_1429aa960_1 s_1400c69e0_33
#define s_1429aa960_32 s_140026960_0

struct s_1429aab40_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint16_t f0x28_16;
            uint16_t f0x2a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint32_t f0x28_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429aab40_2) == 44, "");

struct class_14630ced0;
struct s_14004d0b0_0;
struct s_140c27880_0;
struct s_1429a0350_2;
struct s_1400c69e0_33;
struct s_140c27880_0;
struct s_1429aab40_2;

uint64_t sub_1429aa390(uint64_t a1, struct s_1429aa390_1 *a2, struct s_1429aa390_2 *a3);
void sub_1429aa570(void *a1, uint64_t a2, struct s_1429aa570_2 *a3);
uint64_t sub_1429aa960(uint64_t a1, struct s_1429aa960_1 *a2, struct s_1429aa960_2 *a3);
void sub_1429aab40(void *a1, uint64_t a2, struct s_1429aab40_2 *a3);

#ifdef __cplusplus
}
#endif
