#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439a97c0_1 s_1400016d0_33
#define s_1439a9b40_36 s_1400196d0_0
#define s_1439a9b40_37 s_1400196d0_0
#define s_1439a9b40_34 s_140066dc0_0
#define s_1439a97c0_34 s_1403e5eb0_0
#define s_1439a9b40_32 s_1408d8580_0
#define s_1439a9b40_33 s_1408d8580_0
#define s_1439a9b40_35 s_14000b5b0_33

struct s_1439a9770_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439a9770_0) == 20, "");
struct s_1439a9770_32 {
    uint8_t _pad_0x0[80];
    uint16_t f0x50_16;
    uint8_t f0x52_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439a9770_32) == 83, "");
struct s_1439a97c0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439a97c0_32) == 1096, "");
struct s_1439a97c0_33 {
    uint8_t _pad_0x0[800];
    uint64_t f0x320_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439a97c0_33) == 808, "");
struct s_1439a97c0_35 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439a97c0_35) == 1096, "");
struct s_1439a97c0_36 {
    uint8_t _pad_0x0[816];
    uint64_t f0x330_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439a97c0_36) == 824, "");
struct s_1439a97c0_37 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439a97c0_37) == 1096, "");
struct s_1439a97c0_38 {
    uint8_t _pad_0x0[808];
    uint64_t f0x328_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439a97c0_38) == 816, "");
#define s_1439a97c0_0 class_14651f4c0
#define s_1439a9b40_0 class_14651f4c0

struct s_1439a9770_0;
#define s_1439a97c0_0 class_14651f4c0
struct class_14651f4c0;
struct s_1400016d0_33;
#define s_1439a9b40_0 class_14651f4c0
struct class_14651f4c0;

extern const uint8_t g_146520220[];
extern const uint8_t g_146520260[];
extern const uint8_t g_1465202a0[];
extern const uint8_t g_1465202e0[];

void sub_1439a9770(struct s_1439a9770_0 *a1);
void sub_1439a97c0(struct s_1439a97c0_0 *a1, struct s_1439a97c0_1 *a2, uint32_t a3, uint32_t a4);
void sub_1439a9b40(struct s_1439a9b40_0 *a1);

#ifdef __cplusplus
}
#endif
