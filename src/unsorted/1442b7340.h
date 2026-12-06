#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442b7340_1 s_1400016d0_33
#define s_1442b7340_2 s_1400016d0_33
#define s_1442b7950_1 s_1400016d0_33
#define s_1442b7a30_1 s_1400016d0_33
#define s_1442b7fe0_3 s_1400016d0_33
#define s_1442b81a0_32 s_1400016d0_33
#define s_1442b7340_3 s_14000bb40_32
#define s_1442b7340_32 s_140001550_32
#define s_1442b7340_34 s_140564150_39
#define s_1442b7340_35 s_140068c00_35
#define s_1442b7340_36 s_140001830_35
#define s_1442b7340_37 s_140003a10_33
#define s_1442b7340_39 s_140a58ba0_33
#define s_1442b7340_40 s_1400b87a0_0
#define s_1442b7340_41 s_140792b20_0
#define s_1442b7340_42 s_140003a10_33
#define s_1442b7860_1 s_14000bb40_32
#define s_1442b7860_34 s_14026d4b0_1
#define s_1442b7950_32 s_1401eaf20_33
#define s_1442b7a30_3 s_1400b2080_32
#define s_1442b7e80_3 s_1442b7a30_3
#define s_1442b7a30_32 s_14000bb80_34
#define s_1442b7a30_33 s_1402e61b0_35
#define s_1442b7a30_34 s_1400dd220_37
#define s_1442b7a30_35 s_1400065c0_32
#define s_1442b7e80_32 s_14010a760_32
#define s_1442b7fc0_32 s_140001440_32
#define s_1442b81a0_1 s_14003aff0_32
#define s_1442b81a0_33 s_140001440_32
#define s_1442b81a0_34 s_1400095a0_32
#define s_1450e1ce0_1 s_1400016d0_33
#define s_145392fe0_0 s_14041fe40_0

struct s_1442b7340_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[72];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442b7340_33) == 92, "");
struct s_1442b7340_38 {
    uint8_t _pad_0x0[356];
    uint8_t f0x164_8;
    uint8_t f0x165_8;
    uint8_t _pad_0x166[2];
    uint32_t f0x168_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442b7340_38) == 364, "");
struct s_1442b7860_32 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442b7860_32) == 7864, "");
struct s_1442b7860_33 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442b7860_33) == 128, "");
struct s_1442b7fc0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442b7fc0_0) == 21, "");
#define s_1442b7340_0 class_1465cef20
#define s_1442b7950_0 class_1465cef20
#define s_1442b7a30_0 class_1465cef20
#define s_1442b7e80_0 class_1465cef20
#define s_1442b7fe0_0 class_1465cef20
#define s_1442b81a0_0 class_1465cef20

struct class_1465cef20;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14000bb40_32;
struct s_14000bb40_32;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400b2080_32;
struct s_1400b2080_32;
struct s_1442b7fc0_0;
struct s_1400016d0_33;
struct s_14003aff0_32;
struct s_1400016d0_33;
struct s_14041fe40_0;

void sub_1442b7340(struct class_1465cef20 *a1, struct s_1442b7340_1 *a2, struct s_1442b7340_2 *a3, struct s_1442b7340_3 *a4, uint64_t a5, uint64_t a6);
void sub_1442b7860(uint32_t a1, struct s_1442b7860_1 *a2, struct s_145392fe0_0 *a3);
void sub_1442b7950(struct class_1465cef20 *a1, struct s_1442b7950_1 *a2);
void sub_1442b7a30(struct class_1465cef20 *a1, struct s_1442b7a30_1 *a2, struct s_1442b7fe0_3 *a3, struct s_1442b7a30_3 *a4, uint8_t a5);
int8_t sub_1442b7e80(struct class_1465cef20 *a1, struct s_1450e1ce0_1 *a2, struct s_1442b7fe0_3 *a3, struct s_1442b7e80_3 *a4, uint64_t a5);
uint64_t sub_1442b7fc0(struct s_1442b7fc0_0 *a1);
void sub_1442b7fe0(struct class_1465cef20 *a1, void *a2, struct s_1450e1ce0_1 *a3, struct s_1442b7fe0_3 *a4, uint64_t a5);
int32_t sub_1442b81a0(struct class_1465cef20 *a1, struct s_1442b81a0_1 *a2);

#ifdef __cplusplus
}
#endif
