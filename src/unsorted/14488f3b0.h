#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14488f500_1 s_14119fa90_32
#define s_14488f800_0 s_14119fa90_32
#define s_14488f950_0 s_14119fa90_32
#define s_14488f500_33 s_140082520_32
#define s_14488f500_34 s_1405db500_36
#define s_14488f500_35 s_14018aa50_32
#define s_14488f500_36 s_14006e770_32
#define s_14488f800_32 s_14000b5b0_33

struct s_14488f3b0_0 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[160];
    uint32_t f0x21c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14488f3b0_0) == 544, "");
struct s_14488f470_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[288];
    uint64_t f0x170_64;
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[160];
    uint32_t f0x21c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14488f470_0) == 544, "");
struct s_14488f470_32 {
    uint8_t _pad_0x0[2841];
    uint8_t f0xb19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14488f470_32) == 2842, "");
struct s_14488f500_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14488f500_32) == 16, "");

#define s_140cb5280_1 class_1463cd830
struct class_1463cd830;
struct s_14488f3b0_0;
struct s_14488f470_0;
struct s_14119fa90_32;
struct s_14119fa90_32;
struct s_14119fa90_32;

int32_t sub_14488f3b0(struct s_14488f3b0_0 *a1, uint32_t a2);
uint64_t sub_14488f470(struct s_14488f470_0 *a1);
int32_t sub_14488f500(struct s_140cb5280_1 *a1, struct s_14488f500_1 *a2, void *a3, void *a4, uint8_t a5);
int32_t sub_14488f800(struct s_14488f800_0 *a1, uint32_t a2, uint32_t a3);
void sub_14488f950(struct s_14488f950_0 *a1);

#ifdef __cplusplus
}
#endif
