#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143dffd70_33 s_140146de0_35
#define s_143dffe50_32 s_140086830_43

struct s_143dffd70_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[8];
            union { uint64_t f0x8_64; double f0x8_f64; };
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dffd70_1) == 16, "");
struct s_143dffd70_32 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[16];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[2];
    uint8_t f0x6e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dffd70_32) == 111, "");
struct s_143dffe00_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dffe00_0) == 16, "");
struct s_143dffe00_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dffe00_32) == 16, "");
struct s_143dffe50_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dffe50_0) == 16, "");

struct s_143dffd70_1;
struct s_143dffe00_0;
struct s_143dffe50_0;

int32_t sub_143dffd70(void *a1, struct s_143dffd70_1 *a2);
int32_t sub_143dffe00(struct s_143dffe00_0 *a1);
int32_t sub_143dffe30(uint8_t a1, uint8_t a2);
int32_t sub_143dffe50(struct s_143dffe50_0 *a1);

#ifdef __cplusplus
}
#endif
