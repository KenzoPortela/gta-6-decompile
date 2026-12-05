#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143031be0_3 s_1400016d0_33
#define s_143031c20_34 s_1400016d0_33
#define s_143031f90_0 s_1400016d0_33
#define s_143031c20_35 s_140754e20_0
#define s_143031c20_32 s_140001550_32
#define s_143031c20_33 s_140001550_33
#define s_143031c20_37 s_140001550_33
#define s_143031e50_32 s_140001440_32
#define s_143031e80_0 s_140005030_32
#define s_143031e80_32 s_140001440_34
#define s_143031e80_33 s_140001440_34
#define s_143031f90_1 s_143031f40_32

struct s_143031c20_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143031c20_0) == 28, "");
struct s_143031e50_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143031e50_0) == 40, "");
struct s_143031f40_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[176];
            uint32_t f0xc4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[198];
            uint8_t f0xc6_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143031f40_32) == 200, "");
#define s_143031c20_36 class_1462e6510

struct s_1400016d0_33;
struct s_143031c20_0;
struct s_143031e50_0;
struct s_140005030_32;
struct s_1400016d0_33;
struct s_143031f40_32;

int8_t sub_143031be0(void *a1, void *a2, void *a3, struct s_143031be0_3 *a4);
void sub_143031c20(struct s_143031c20_0 *a1);
void sub_143031e50(struct s_143031e50_0 *a1);
void sub_143031e80(struct s_143031e80_0 *a1);
void sub_143031f40(void *a1, void *a2, void *a3, struct s_143031f90_0 *a4, uint64_t a5);
int32_t sub_143031f90(struct s_143031f90_0 *a1, struct s_143031f90_1 *a2);

#ifdef __cplusplus
}
#endif
