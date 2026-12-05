#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412a8bb0_32 s_14031c8d0_32
#define s_1412a8d20_32 s_14031c8d0_32
#define s_1412a8ec0_32 s_14031c8d0_32
#define s_1412a9090_32 s_14031c8d0_32
#define s_1412a8bb0_2 s_14034f170_2
#define s_1412a8ca0_0 s_14034f170_2
#define s_1412a8d20_1 s_1412a8bb0_1
#define s_1412a8ec0_0 s_1412a8bb0_1
#define s_1412a9090_0 s_1412a8bb0_1
#define s_1412a8d20_2 s_140005a50_0
#define s_1412a8ec0_1 s_140345810_32
#define s_1412a8ec0_33 s_1401c2540_0
#define s_1412a9090_1 s_140345810_32
#define s_14034f170_2 s_14007c4d0_32

struct s_1412a8bb0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a8bb0_1) == 56, "");

struct s_1412a8bb0_1;
struct s_14007c4d0_32;
struct s_14007c4d0_32;
struct s_1412a8bb0_1;
struct s_140005a50_0;
struct s_1412a8bb0_1;
struct s_140345810_32;
struct s_1412a8bb0_1;
struct s_140345810_32;

void sub_1412a8bb0(void *a1, struct s_1412a8bb0_1 *a2, struct s_1412a8bb0_2 *a3);
void sub_1412a8ca0(struct s_1412a8ca0_0 *a1, void *a2);
void sub_1412a8d20(void *a1, struct s_1412a8d20_1 *a2, struct s_1412a8d20_2 *a3, uint64_t a4);
void sub_1412a8ec0(struct s_1412a8ec0_0 *a1, struct s_1412a8ec0_1 *a2);
int32_t sub_1412a9020(uint32_t a1, uint32_t a2, float a3, float a4);
int8_t sub_1412a9050(void *a1, void *a2, uint64_t a3, void *a4);
void sub_1412a9090(struct s_1412a9090_0 *a1, struct s_1412a9090_1 *a2);

#ifdef __cplusplus
}
#endif
