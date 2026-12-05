#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145de4e40_0 s_1400016d0_33
#define s_145de4e40_1 s_1440dd7d0_1
#define s_145de4c80_32 s_140003fc0_36
#define s_145de4d10_32 s_140001440_32
#define s_145de4d10_33 s_1403c7ca0_33
#define s_145de4e40_32 s_14022a9b0_33
#define s_144e710b0_0 s_1400cb5a0_34

struct s_145de5180_3 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145de5180_3) == 24, "");
#define s_145de4bc0_32 class_146628a10
#define s_145de4c80_33 class_146628a10

struct class_1465a4880;
struct class_1465a5750;
struct s_1400cb5a0_34;
struct s_1400016d0_33;
struct s_1440dd7d0_1;
struct s_145de5180_3;

void sub_145de4e40(struct s_145de4e40_0 *a1, struct s_145de4e40_1 *a2, uint64_t a3, uint64_t a4);
void sub_145de4ec0(void *a1, void *a2, void *a3, struct s_144e710b0_0 *a4, uint64_t a5);
uint64_t sub_145de5180(void *a1, void *a2, void *a3, struct s_145de5180_3 *a4, uint8_t a5);
int8_t sub_145de53a0(void);

#ifdef __cplusplus
}
#endif
