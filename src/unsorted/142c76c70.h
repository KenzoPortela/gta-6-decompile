#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142c76c70_3 s_1425571c0_2
#define s_142c76c70_1 s_14003d350_38
#define s_142c76e50_32 s_142c76c70_32
#define s_142c76f10_0 s_142c76c70_32
#define s_142c76c70_33 s_1400019e0_34
#define s_142c76c70_34 s_14003d350_38
#define s_142c76c70_35 s_1400019e0_34
#define s_142c76c70_36 s_140150c90_32
#define s_142c76c70_37 s_1400019e0_34
#define s_142c76c70_38 s_142c76c70_16

struct s_142c76c70_2 {
    uint8_t _pad_0x0[832];
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c76c70_2) == 840, "");
struct s_142c76c70_16 {
    uint8_t _pad_0x0[643];
    uint8_t f0x283_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c76c70_16) == 644, "");
struct s_142c76c70_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[36];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint8_t _pad_0x40[61];
            uint64_t f0x7d_64;
            uint8_t _pad_0x85[11];
            uint32_t f0x90_32;
            uint32_t f0x94_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[136];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c76c70_32) == 152, "");
struct s_142c76e50_0 {
    uint8_t _pad_0x0[1392];
    uint64_t f0x570_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c76e50_0) == 1400, "");
#define s_142c76c70_0 class_1463ca1c0

#define s_142c76c70_0 class_1463ca1c0
struct class_1463ca1c0;
struct s_14003d350_38;
struct s_142c76c70_2;
struct s_1425571c0_2;
struct s_142c76e50_0;
struct s_142c76c70_32;

void sub_142c76c70(struct s_142c76c70_0 *a1, struct s_142c76c70_1 *a2, struct s_142c76c70_2 *a3, struct s_142c76c70_3 *a4, uint64_t a5);
void *sub_142c76e50(struct s_142c76e50_0 *a1);
void sub_142c76f10(struct s_142c76f10_0 *a1);

#ifdef __cplusplus
}
#endif
