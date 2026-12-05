#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14302cbd0_1 s_1400016d0_33
#define s_14302cbd0_32 s_140001550_32
#define s_14302cbd0_37 s_14302cbd0_36
#define s_14302cbd0_38 s_140003a10_33
#define s_14302cbd0_40 s_14302cbd0_36
#define s_14302cbd0_41 s_14022a9b0_35
#define s_14302cbd0_44 s_14003aff0_32
#define s_14302cbd0_46 s_140003340_34
#define s_14302cbd0_47 s_140003a10_33
#define s_14302d010_0 s_1400df830_33

struct s_14302cbd0_33 {
    uint8_t _pad_0x0[284];
    uint32_t f0x11c_32;
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14302cbd0_33) == 304, "");
struct s_14302cbd0_34 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[280];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14302cbd0_34) == 432, "");
struct s_14302cbd0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14302cbd0_35) == 40, "");
struct s_14302cbd0_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14302cbd0_36) == 48, "");
struct s_14302cbd0_39 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14302cbd0_39) == 128, "");
struct s_14302cbd0_42 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[32];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14302cbd0_42) == 282, "");
struct s_14302cbd0_43 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14302cbd0_43) == 48, "");
struct s_14302cbd0_45 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14302cbd0_45) == 10, "");

struct s_1400016d0_33;
struct s_1400df830_33;

void sub_14302cbd0(void *a1, struct s_14302cbd0_1 *a2);
void sub_14302d010(struct s_14302d010_0 *a1, void *a2, int32_t a3);

#ifdef __cplusplus
}
#endif
