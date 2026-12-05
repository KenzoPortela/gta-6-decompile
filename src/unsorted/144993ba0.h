#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144993ba0_2 s_1411c3870_0
#define s_144993c30_2 s_1411c3870_0
#define s_144993c30_32 s_1411c3870_32
#define s_144993d30_2 s_1411c3870_32
#define s_144993ba0_32 s_140003a10_33
#define s_144993c30_33 s_140001440_32
#define s_144993c30_34 s_140001440_32
#define s_144993d30_0 s_140003a10_33

struct s_144993c30_1 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            uint32_t f0x4_32;
            uint16_t f0x8_16;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144993c30_1) == 10, "");
struct s_144993d30_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144993d30_1) == 36, "");
#define s_144993ba0_0 class_1466a5a40
#define s_144993c30_0 class_1466a5a40

#define s_144993ba0_0 class_1466a5a40
struct class_1466a5a40;
struct s_1411c3870_0;
#define s_144993c30_0 class_1466a5a40
struct class_1466a5a40;
struct s_144993c30_1;
struct s_1411c3870_0;
struct s_140003a10_33;
struct s_144993d30_1;
struct s_1411c3870_32;

void sub_144993ba0(struct s_144993ba0_0 *a1, void *a2, struct s_144993ba0_2 *a3, uint8_t a4, uint64_t a5);
void sub_144993c30(struct s_144993c30_0 *a1, struct s_144993c30_1 *a2, struct s_144993c30_2 *a3);
void sub_144993d30(struct s_144993d30_0 *a1, struct s_144993d30_1 *a2, struct s_144993d30_2 *a3);

#ifdef __cplusplus
}
#endif
