#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422c2b50_0 s_14050c330_0
#define s_1422c2a40_32 s_140003ab0_36
#define s_1407bd2f0_0 s_14050c330_0
#define s_140b454a0_1 s_140070be0_0
#define s_140b46740_0 s_14050c330_0

struct s_1422c2af0_32 {
    uint8_t _pad_0x0[716];
    uint64_t f0x2cc_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422c2af0_32) == 724, "");
#define s_1422c2ab0_0 class_1461a16d0

struct class_1461a16d0;
struct s_14050c330_0;
struct s_140070be0_0;
struct s_14050c330_0;
struct s_14050c330_0;

extern uint32_t g_146854c50;

int8_t class_1461a16d0__vf3(uint64_t a1, void *a2);
void *class_1461a16d0__vf4(uint64_t a1, void *a2);
int32_t class_1461a16d0__vf6(void);
void sub_1422c2a90(uint64_t a1, struct s_140b46740_0 *a2, struct s_140b454a0_1 *a3);
void sub_1422c2aa0(uint64_t a1, struct s_1407bd2f0_0 *a2, void *a3);
void sub_1422c2af0(struct class_1461a16d0 *a1);
void sub_1422c2b20(struct class_1461a16d0 *a1);
void sub_1422c2b40(struct s_1422c2b50_0 *a1, uint128_t a2, uint128_t a3);
void sub_1422c2b50(struct s_1422c2b50_0 *a1, float a2, float a3);
void sub_1422c2c10(void *a1);

#ifdef __cplusplus
}
#endif
