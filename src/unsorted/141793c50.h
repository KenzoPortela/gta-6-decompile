#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141793c50_32 s_140001550_32
#define s_141793c50_33 s_140003a10_33
#define s_141793c50_34 s_140082570_33
#define s_141793c50_36 s_140082570_33
#define s_141793c50_37 s_141793c50_35
#define s_141793f60_32 s_140001550_33

struct s_141793c50_35 {
    uint8_t _pad_0x0[272];
    uint16_t f0x110_16;
    uint8_t _pad_0x112[1206];
    uint32_t f0x5c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141793c50_35) == 1484, "");
struct s_141793f60_0 {
    uint8_t _pad_0x0[1920];
    uint64_t f0x780_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141793f60_0) == 1928, "");
struct s_141793f90_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141793f90_0) == 40, "");

struct s_141793f60_0;
struct s_141793f90_0;

float sub_141793c50(void *a1, uint16_t a2, int32_t a3, void *a4, uint8_t a5);
int32_t sub_141793f60(struct s_141793f60_0 *a1, uint16_t a2);
int32_t sub_141793f90(struct s_141793f90_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
