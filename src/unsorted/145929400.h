#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145929400_0 s_14057bf40_0
#define s_145929400_1 s_14002eb40_36
#define s_145929400_32 s_140001550_32
#define s_145929400_33 s_140003a10_33
#define s_145929400_34 s_140003fc0_33
#define s_145929400_35 s_140003a10_33
#define s_145929400_36 s_140003a10_33
#define s_145929400_37 s_140003a10_33
#define s_145929400_38 s_140003a10_33
#define s_145929400_39 s_140003a10_33

struct s_1459295f0_2 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[1];
            uint8_t f0x1_8;
            uint8_t _pad2_0x2[1];
            uint8_t f0x3_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459295f0_2) == 8, "");
#define s_1459295c0_0 class_146657060

struct class_1463cd5f0;
struct s_14002eb40_36;
#define s_1459295c0_0 class_146657060
struct class_146657060;
struct s_1459295f0_2;

void sub_145929400(struct class_1463cd5f0 *a1, struct s_145929400_1 *a2);
int8_t sub_1459295c0(struct s_1459295c0_0 *a1, void *a2, void *a3, void *a4);
int32_t sub_1459295f0(uint32_t a1, void *a2, struct s_1459295f0_2 *a3);

#ifdef __cplusplus
}
#endif
