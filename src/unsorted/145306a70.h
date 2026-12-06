#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145306a70_1 s_140014250_35
#define s_145306a70_32 s_1400fd5e0_32
#define s_145306a70_34 s_1400095e0_32
#define s_145306d30_2 s_145306bf0_1
#define s_145306d30_32 s_1400095a0_32
#define s_145306d30_35 s_140233b20_33

struct s_145306a70_0 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145306a70_0) == 264, "");
struct s_145306a70_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint16_t f0x10_16;
            uint8_t _pad_0x12[14];
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145306a70_33) == 40, "");
struct s_145306bf0_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145306bf0_0) == 104, "");
struct s_145306bf0_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint8_t _pad_0x28[8];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145306bf0_1) == 64, "");
struct s_145306bf0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145306bf0_32) == 16, "");
struct s_145306d00_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t _pad_0x2[6];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145306d00_0) == 17, "");
struct s_145306d30_0 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145306d30_0) == 17, "");
struct s_145306d30_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[5];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[2];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145306d30_33) == 40, "");
#define s_145306d30_34 class_14667ad00
#define s_145306e20_0 class_14667ad00

struct s_145306a70_0;
struct s_140014250_35;
struct s_145306bf0_0;
struct s_145306bf0_1;
struct s_145306d00_0;
struct s_145306d30_0;
struct s_145306bf0_1;
#define s_145306e20_0 class_14667ad00
struct class_14667ad00;

uint64_t sub_145306a70(struct s_145306a70_0 *a1, struct s_145306a70_1 *a2);
void sub_145306bf0(struct s_145306bf0_0 *a1, struct s_145306bf0_1 *a2);
int8_t sub_145306d00(struct s_145306d00_0 *a1);
void sub_145306d30(struct s_145306d30_0 *a1, uint16_t a2, struct s_145306d30_2 *a3);
int32_t sub_145306e20(struct s_145306e20_0 *a1);

#ifdef __cplusplus
}
#endif
