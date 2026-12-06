#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143317a50_1 s_140592830_32
#define s_143317a60_32 s_14003aff0_32
#define s_143317b70_0 s_1401b6170_1
#define s_143317b70_16 s_14330ef90_16
#define s_143317b70_32 s_14330ef90_16

struct s_143317a60_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143317a60_1) == 41, "");
struct s_143317c00_0 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[28];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143317c00_0) == 164, "");
struct s_143317c00_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143317c00_1) == 36, "");

struct class_1463f1b30;
struct s_140592830_32;
struct s_143317a60_1;
struct s_1401b6170_1;
struct s_143317c00_0;
struct s_143317c00_1;

void sub_143317a30(struct s_143317c00_0 *a1, struct s_143317c00_1 *a2);
uint64_t sub_143317a40(uint64_t a1, struct s_143317b70_0 *a2);
void sub_143317a50(void *a1, struct s_143317a50_1 *a2);
void sub_143317a60(uint64_t a1, struct s_143317a60_1 *a2);
int8_t sub_143317ad0(uint32_t a1);
void sub_143317ae0(void *a1, uint32_t a2, uint8_t a3);
struct class_1463f1b30 *sub_143317b70(struct s_143317b70_0 *a1);
void sub_143317c00(struct s_143317c00_0 *a1, struct s_143317c00_1 *a2);

#ifdef __cplusplus
}
#endif
