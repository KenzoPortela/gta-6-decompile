#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14286ec80_0 s_14011d5f0_32
#define s_14286ee00_0 s_140a14bf0_36
#define s_14286f0e0_0 s_14286ee00_0
#define s_14286ef30_0 s_140008a30_3
#define s_14286ef30_32 s_140001550_32
#define s_14286ef30_33 s_140003a10_33
#define s_14286ef30_34 s_140003a10_33
#define s_14286ef30_36 s_14025fab0_36
#define s_14286ef30_37 s_140003a10_33
#define s_14286ef30_38 s_140003a10_33
#define s_14286ef30_39 s_140003a10_33
#define s_14286ef30_40 s_140003a10_33

struct s_14286ef30_35 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14286ef30_35) == 4784, "");

struct s_14011d5f0_32;
struct s_140a14bf0_36;
struct s_140008a30_3;
struct s_140a14bf0_36;

extern uint32_t g_148efecb4;
extern uint32_t g_148efecb8;
extern uint32_t g_148efecbc;
extern uint32_t g_148efecc0;
extern uint32_t g_148efecc4;
extern uint32_t g_148efecc8;

float sub_14286ec80(struct s_14286ec80_0 *a1);
int64_t sub_14286ed80(struct s_14286ec80_0 *a1);
int8_t sub_14286ee00(struct s_14286ee00_0 *a1, void *a2, void *a3);
float sub_14286ef30(struct s_14286ef30_0 *a1);
int8_t sub_14286f0b0(struct s_14286f0e0_0 *a1, void *a2, struct s_14286ec80_0 *a3);
int8_t sub_14286f0e0(struct s_14286f0e0_0 *a1, struct s_14286ec80_0 *a2, void *a3);

#ifdef __cplusplus
}
#endif
