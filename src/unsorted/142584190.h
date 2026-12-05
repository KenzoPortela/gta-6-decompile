#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142586780_1 s_142586780_0
#define s_142588c50_0 s_142586780_0
#define s_142588c50_1 s_142586780_0
#define s_142588c50_2 s_142586780_0
#define s_1425889d0_3 s_1400f25f0_32
#define s_142589170_3 s_14020bbd0_32
#define s_1425893a0_0 s_140095400_0

struct s_1425845d0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint16_t f0x12_16;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad1_0x14[20];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425845d0_0) == 48, "");
struct s_1425857b0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint64_t f0x14_64;
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425857b0_0) == 32, "");
struct s_142586780_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142586780_0) == 40, "");
struct s_142586780_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[20];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint8_t _pad_0x28[32];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[20];
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint64_t f0x68_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
            uint8_t _pad1_0x20[64];
            uint64_t f0x60_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142586780_32) == 112, "");
struct s_142587f60_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142587f60_0) == 28, "");

struct s_1425845d0_0;
struct s_1425857b0_0;
struct s_142586780_0;
struct s_142586780_0;
struct s_142587f60_0;
struct s_1400f25f0_32;
struct s_142586780_0;
struct s_142586780_0;
struct s_142586780_0;
struct s_14020bbd0_32;
struct s_140095400_0;

void sub_142584190(void *a1, void *a2, uint64_t a3);
void sub_1425845d0(struct s_1425845d0_0 *a1, struct s_1425845d0_0 *a2, uint64_t a3);
void sub_142584fb0(void *a1, void *a2, uint64_t a3);
void sub_1425857b0(struct s_1425857b0_0 *a1, struct s_1425857b0_0 *a2, uint64_t a3);
void sub_142585fd0(void *a1, void *a2, uint64_t a3);
void sub_142586780(struct s_142586780_0 *a1, struct s_142586780_1 *a2, int64_t a3);
void sub_142587f60(struct s_142587f60_0 *a1, struct s_142587f60_0 *a2, uint64_t a3);
uint64_t sub_1425889d0(void *a1, int64_t a2, uint64_t a3, struct s_1425889d0_3 *a4);
void sub_142588c50(struct s_142588c50_0 *a1, struct s_142588c50_1 *a2, struct s_142588c50_2 *a3);
void sub_142589170(void *a1, int64_t a2, uint64_t a3, struct s_142589170_3 *a4);
void sub_1425893a0(struct s_1425893a0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
