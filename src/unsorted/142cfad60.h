#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142cfb160_0 s_1400016d0_33
#define s_142cfb160_1 s_1400016d0_33
#define s_142cfb2e0_32 s_1400016d0_33
#define s_142cfb2e0_33 s_1400016d0_33
#define s_142cfb3d0_0 s_1400016d0_33
#define s_142cfb3d0_1 s_1400016d0_33
#define s_142cfb8b0_0 s_1400016d0_33
#define s_142cfb8b0_1 s_1400016d0_33
#define s_142cfb3d0_32 s_142ccd930_0
#define s_142cfadb0_32 s_140001550_32
#define s_142cfadb0_33 s_140003a10_33
#define s_142cfae10_32 s_140001550_32
#define s_142cfae10_33 s_140005d90_32
#define s_142cfae10_34 s_140026270_2
#define s_142cfae10_35 s_140003a10_33
#define s_142cfafc0_32 s_140001550_32
#define s_142cfafc0_33 s_140005d90_32
#define s_142cfafc0_34 s_140026270_2
#define s_142cfafc0_35 s_140003a10_33
#define s_142cfb160_32 s_140001550_32
#define s_142cfb160_33 s_140003a10_33
#define s_142cfb160_34 s_140003a10_33
#define s_142cfb160_35 s_14054b040_33
#define s_142cfb350_0 s_140150ab0_32
#define s_142cfb350_1 s_140150ab0_32
#define s_142cfb350_32 s_140001550_32
#define s_142cfb350_33 s_140003a10_33
#define s_142cfb350_34 s_140003fc0_33
#define s_142cfb3d0_33 s_140435660_0
#define s_142cfb3d0_35 s_140014c20_0
#define s_142cfb3d0_36 s_140001440_34
#define s_142cfb3d0_37 s_14003eee0_32
#define s_142cfb3d0_38 s_140001440_32
#define s_142cfb3d0_40 s_140014c20_0
#define s_142cfb3d0_41 s_1400019e0_34
#define s_142cfb8b0_32 s_140435660_0
#define s_14098f910_0 s_1402112f0_0
#define s_14199e8b0_0 s_1411ca580_0

struct s_142cfb2e0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cfb2e0_0) == 32, "");
struct s_142cfb3d0_34 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2];
            uint8_t f0x2_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cfb3d0_34) == 8, "");
#define s_142cfb3d0_39 class_14621d5c0

struct s_1402112f0_0;
struct s_1411ca580_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_142cfb2e0_0;
struct s_140150ab0_32;
struct s_140150ab0_32;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_142cfad60(void *a1, uint16_t a2, uint8_t a3);
void sub_142cfada0(struct s_14098f910_0 *a1);
void sub_142cfadb0(struct s_14199e8b0_0 *a1);
void sub_142cfae10(void *a1, void *a2);
void sub_142cfafc0(void *a1, void *a2);
void sub_142cfb160(struct s_142cfb160_0 *a1, struct s_142cfb160_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5);
void sub_142cfb2e0(struct s_142cfb2e0_0 *a1);
void sub_142cfb350(struct s_142cfb350_0 *a1, struct s_142cfb350_1 *a2);
void sub_142cfb3d0(struct s_142cfb3d0_0 *a1, struct s_142cfb3d0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5);
void sub_142cfb8b0(struct s_142cfb8b0_0 *a1, struct s_142cfb8b0_1 *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
