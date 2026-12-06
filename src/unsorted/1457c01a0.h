#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457c01a0_1 s_1400016d0_33
#define s_1457c01a0_32 s_1400016d0_33
#define s_1457c0390_1 s_1400016d0_33
#define s_1457c0480_1 s_1400016d0_33
#define s_1457c05a0_1 s_1400016d0_33
#define s_1457c06d0_2 s_1400016d0_33
#define s_1457c0960_1 s_1400016d0_33
#define s_1457c0450_0 s_140c42a80_0
#define s_1457c0480_34 s_140e942d0_16
#define s_1457c01a0_34 s_1400ffb50_32
#define s_1457c02d0_32 s_140001550_32
#define s_1457c02d0_33 s_140003a10_33
#define s_1457c0480_32 s_1400778c0_32
#define s_1457c0480_33 s_1401004e0_37
#define s_1457c05a0_32 s_140001550_32
#define s_1457c05a0_34 s_140003a10_33
#define s_1457c05a0_35 s_140003a10_33
#define s_1457c06d0_1 s_1406e80b0_32
#define s_1457c06d0_32 s_140001550_32
#define s_1457c06d0_34 s_1400682f0_33
#define s_1457c06d0_35 s_1402f34d0_38
#define s_1457c06d0_36 s_140003a10_33
#define s_1457c08a0_32 s_14034c3e0_32
#define s_1457c09a0_0 s_14107bf80_0
#define s_143126b20_1 s_141bf6130_0

struct s_1457c01a0_33 {
    uint8_t _pad_0x0[592];
    uint64_t f0x250_64;
    uint8_t _pad_0x258[12];
    uint32_t f0x264_32;
    uint8_t _pad_0x268[16];
    uint64_t f0x278_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457c01a0_33) == 640, "");
struct s_1457c05a0_33 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
    uint8_t _pad_0x708[1920];
    uint32_t f0xe88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457c05a0_33) == 3724, "");
struct s_1457c06d0_33 {
    uint8_t _pad_0x0[592];
    uint64_t f0x250_64;
    uint8_t _pad_0x258[12];
    uint32_t f0x264_32;
    uint8_t _pad_0x268[16];
    uint64_t f0x278_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457c06d0_33) == 640, "");
#define s_1457c01a0_0 class_1466c03b0
#define s_1457c02d0_0 class_1466c03b0
#define s_1457c0390_0 class_1466c03b0
#define s_1457c0480_0 class_1466c03b0
#define s_1457c05a0_0 class_1466c03b0
#define s_1457c06d0_0 class_1466c03b0
#define s_1457c08a0_0 class_1466c03b0
#define s_1457c0960_0 class_1466c03b0

struct class_1466c03b0;
struct s_141bf6130_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140c42a80_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1406e80b0_32;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14107bf80_0;

int32_t sub_1457c01a0(struct class_1466c03b0 *a1, struct s_1457c01a0_1 *a2);
void sub_1457c02d0(struct class_1466c03b0 *a1, struct s_1457c06d0_2 *a2);
void sub_1457c0390(struct class_1466c03b0 *a1, struct s_1457c0390_1 *a2);
void sub_1457c0450(struct s_1457c0450_0 *a1, struct s_143126b20_1 *a2);
void sub_1457c0480(struct class_1466c03b0 *a1, struct s_1457c0480_1 *a2);
void sub_1457c05a0(struct class_1466c03b0 *a1, struct s_1457c05a0_1 *a2);
void sub_1457c06d0(struct class_1466c03b0 *a1, struct s_1457c06d0_1 *a2, struct s_1457c06d0_2 *a3);
uint64_t sub_1457c08a0(struct class_1466c03b0 *a1, void *a2);
uint64_t sub_1457c0930(uint32_t a1);
void sub_1457c0960(struct class_1466c03b0 *a1, struct s_1457c0960_1 *a2);
void sub_1457c09a0(struct s_1457c09a0_0 *a1);

#ifdef __cplusplus
}
#endif
