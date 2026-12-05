#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456fc0c0_0 s_1427f46c0_0
#define s_1456fbfe0_1 s_142a552e0_2
#define s_1456fc1f0_1 s_142a552e0_2
#define s_1456fc0c0_1 s_142a552e0_3
#define s_1456fbc10_0 s_141cac6f0_34
#define s_1456fbc10_32 s_1422b0ca0_32
#define s_1456fbf20_0 s_140003fc0_0
#define s_1456fc040_0 s_1456fbf20_0
#define s_1456fbf80_0 s_1400856c0_33
#define s_1456fbf80_1 s_140188910_0
#define s_1456fc520_1 s_140005030_32
#define s_142a552e0_2 s_1403873b0_32
#define s_1427f46c0_0 s_140003fc0_0

struct s_1456fc1f0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456fc1f0_0) == 84, "");

struct s_141cac6f0_34;
struct s_140003fc0_0;
struct s_1400856c0_33;
struct s_140188910_0;
struct s_1403873b0_32;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_142a552e0_3;
struct s_1456fc1f0_0;
struct s_1403873b0_32;
struct s_140005030_32;

int8_t sub_1456fbc10(struct s_1456fbc10_0 *a1, uint64_t a2, struct s_1456fc0c0_1 *a3);
uint64_t sub_1456fbf10(void *a1, uint64_t a2);
void sub_1456fbf20(struct s_1456fbf20_0 *a1, void *a2, void *a3);
int32_t sub_1456fbf80(struct s_1456fbf80_0 *a1, struct s_1456fbf80_1 *a2);
void sub_1456fbfe0(struct s_1456fc1f0_0 *a1, struct s_1456fbfe0_1 *a2);
void sub_1456fc040(struct s_1456fc040_0 *a1, uint32_t a2);
void sub_1456fc0c0(struct s_1456fc0c0_0 *a1, struct s_1456fc0c0_1 *a2);
void sub_1456fc1f0(struct s_1456fc1f0_0 *a1, struct s_1456fc1f0_1 *a2);
void sub_1456fc520(void *a1, struct s_1456fc520_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
