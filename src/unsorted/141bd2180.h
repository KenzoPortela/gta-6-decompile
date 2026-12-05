#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bd2180_0 s_1402bc1e0_32
#define s_141bd2180_34 s_1402bc1e0_32
#define s_141bd2180_43 s_1402bd670_32
#define s_141bd2180_46 s_1402bd670_32
#define s_141bd2180_36 s_140596330_34
#define s_141bd2180_42 s_140596330_39
#define s_141bd2180_45 s_140596330_39
#define s_141bd2180_37 s_14059c4b0_2
#define s_141bd2180_3 s_140a869e0_2
#define s_141bd2180_39 s_140005030_32
#define s_141bd2180_40 s_1400699b0_34
#define s_141bd2180_44 s_140003ab0_36
#define s_141bd2700_2 s_1401a0620_0
#define s_140a869e0_2 s_140307320_34

struct s_141bd2180_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            union { uint64_t f0x10_64; double f0x10_f64; };
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bd2180_32) == 24, "");
struct s_141bd2180_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bd2180_33) == 48, "");
struct s_141bd2180_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bd2180_35) == 24, "");
struct s_141bd2180_41 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bd2180_41) == 24, "");
#define s_141bd2180_38 class_14663e220
#define s_141bd2180_2 class_14663ea80

struct s_1402bc1e0_32;
#define s_141bd2180_2 class_14663ea80
struct class_14663ea80;
struct s_140307320_34;
struct s_1401a0620_0;

void sub_141bd2180(struct s_141bd2180_0 *a1, uint64_t a2, struct s_141bd2180_2 *a3, struct s_141bd2180_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
void sub_141bd2700(void *a1, uint64_t a2, struct s_141bd2700_2 *a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
