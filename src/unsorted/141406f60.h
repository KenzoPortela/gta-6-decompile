#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141407090_32 s_1400016d0_33
#define s_141407210_0 s_1400016d0_33
#define s_1414073f0_33 s_1400016d0_33
#define s_141407030_0 s_1401774e0_36
#define s_141407090_0 s_1401774e0_36
#define s_141407210_32 s_1408f6bd0_33
#define s_141407260_0 s_14004a9e0_33
#define s_1414073f0_32 s_140001550_32
#define s_1414073f0_34 s_140003a10_33

struct s_141407090_33 {
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141407090_33) == 1624, "");
struct s_141407090_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141407090_34) == 80, "");
#define s_1414073f0_0 class_1466d57e0

struct class_14634d550;
struct class_14665a4f0;
struct class_1466d57e0;
struct s_1400016d0_33;
struct s_14004a9e0_33;

int32_t sub_141407030(struct class_1466d57e0 *a1);
uint64_t sub_141407090(struct class_1466d57e0 *a1);
uint64_t sub_141407210(struct s_141407210_0 *a1, void *a2);
int32_t sub_141407260(struct s_141407260_0 *a1, uint32_t a2);
uint64_t class_146404bd0__vf78(uint64_t a1, uint32_t a2);
uint64_t class_146660100__vf78(uint64_t a1, uint32_t a2);
uint64_t sub_141407360(uint32_t a1);
int32_t sub_1414073f0(struct class_1466d57e0 *a1);

#ifdef __cplusplus
}
#endif
