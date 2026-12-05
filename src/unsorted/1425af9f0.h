#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425af9f0_1 s_140003ab0_36
#define s_1425af9f0_32 s_140096f50_48
#define s_1425af9f0_33 s_140001550_32
#define s_1425af9f0_34 s_140096f50_48
#define s_1425bca30_0 s_1400095e0_32
#define s_1425bca30_2 s_140003ab0_36
#define s_1425bcc20_3 s_140003ab0_36
#define s_1425bccc0_3 s_1425bcc20_3
#define s_1425bccc0_1 s_140003ab0_36

struct s_1425bca30_1 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[52];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425bca30_1) == 104, "");

struct s_140003ab0_36;
struct s_1400095e0_32;
struct s_1425bca30_1;
struct s_140003ab0_36;
struct s_140003ab0_36;
struct s_140003ab0_36;
struct s_140003ab0_36;

extern uint32_t g_14764e8b4;
extern uint64_t g_14764e8b8;
extern uint32_t g_14764e8c4;
extern uint64_t g_14764e8c8;
extern uint64_t g_14764e8d8;
extern uint32_t g_14764e8e4;
extern uint8_t g_14764e8f0[];
extern uint64_t g_14764e968;

void sub_1425af9f0(struct s_1425bca30_0 *a1, struct s_1425af9f0_1 *a2, uint32_t a3);
void sub_1425bca30(struct s_1425bca30_0 *a1, struct s_1425bca30_1 *a2, struct s_1425bca30_2 *a3);
void sub_1425bcba0(struct s_1425bccc0_1 *a1, struct s_1425bcc20_3 *a2);
void sub_1425bcbd0(void *a1, struct s_1425bccc0_1 *a2, uint32_t a3, struct s_1425bcc20_3 *a4);
void sub_1425bcc20(void *a1, struct s_1425bccc0_1 *a2, uint32_t a3, struct s_1425bcc20_3 *a4, uint64_t a5, uint64_t a6);
void sub_1425bccc0(void *a1, struct s_1425bccc0_1 *a2, uint32_t a3, struct s_1425bccc0_3 *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
