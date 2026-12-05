#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14364b010_46 s_14008e810_0
#define s_14364ba90_40 s_14008e810_0
#define s_14364c050_1 s_14008e810_0
#define s_14364b010_33 s_140212fd0_33
#define s_14364b010_36 s_140212fd0_33
#define s_14364ba90_33 s_140212fd0_33
#define s_14364b010_53 s_140463520_32
#define s_14364ba90_47 s_140463520_32
#define s_14364b010_32 s_141b27590_0
#define s_14364b010_35 s_141b27590_0
#define s_14364ba90_32 s_141b27590_0
#define s_14364ba90_35 s_141b27590_0
#define s_14364c050_32 s_142b67690_0
#define s_14364ba90_2 s_14364b010_2
#define s_14364c050_2 s_14364b010_2
#define s_14364b010_34 s_1402137d0_36
#define s_14364b010_41 s_140007210_32
#define s_14364b010_42 s_14001b020_1
#define s_14364b010_43 s_141584880_32
#define s_14364b010_44 s_14014da20_64
#define s_14364b010_45 s_1406c3c20_33
#define s_14364b010_48 s_1402018a0_1
#define s_14364b010_49 s_141ae9bb0_40
#define s_14364b010_50 s_140241f40_2
#define s_14364b010_51 s_140014650_34
#define s_14364b010_52 s_140014650_34
#define s_14364ba90_34 s_1402137d0_36
#define s_14364ba90_36 s_140006c10_32
#define s_14364ba90_37 s_1400065c0_32
#define s_14364ba90_38 s_14002eb40_36
#define s_14364ba90_39 s_140019090_34
#define s_14364ba90_43 s_140ac20f0_39
#define s_14364ba90_44 s_140007210_32
#define s_14364ba90_45 s_14000b810_32
#define s_14364ba90_46 s_140014650_34
#define s_14364ba90_48 s_14364b010_54
#define s_14364c050_0 s_140096f50_45
#define s_14364c050_33 s_140001440_32
#define s_14364c690_0 s_14005bce0_43

struct s_14364b010_2 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14364b010_2) == 72, "");
struct s_14364b010_37 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14364b010_37) == 72, "");
struct s_14364b010_38 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14364b010_38) == 16, "");
struct s_14364b010_39 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[280];
    uint32_t f0x174_32;
    uint8_t _pad_0x178[232];
    uint64_t f0x260_64;
    uint32_t f0x268_32;
    uint32_t f0x26c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14364b010_39) == 624, "");
struct s_14364b010_40 {
    uint8_t _pad_0x0[72];
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint32_t f0x4c_32;
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14364b010_40) == 81, "");
struct s_14364b010_54 {
    uint8_t _pad_0x0[620];
    union { uint32_t f0x26c_32; float f0x26c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14364b010_54) == 624, "");
struct s_14364ba90_41 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[608];
            uint64_t f0x260_64;
            uint32_t f0x268_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[609];
            uint8_t f0x261_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14364ba90_41) == 620, "");
struct s_14364ba90_42 {
    uint8_t _pad_0x0[72];
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14364ba90_42) == 80, "");
#define s_14364b010_47 class_14667eb80

struct class_14647d050;
struct s_14364b010_2;
struct s_14364b010_2;
struct s_140096f50_45;
struct s_14008e810_0;
struct s_14364b010_2;
struct s_14005bce0_43;

void sub_14364c050(struct s_14364c050_0 *a1, struct s_14364c050_1 *a2, struct s_14364c050_2 *a3);
uint64_t sub_14364c680(struct s_14364c690_0 *a1);
uint64_t sub_14364c690(struct s_14364c690_0 *a1);
void sub_14364c6f0(void *a1);

#ifdef __cplusplus
}
#endif
