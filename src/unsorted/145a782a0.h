#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a782d0_0 s_140107cf0_0
#define s_145a78400_0 s_140107cf0_0
#define s_145a783d0_0 s_145a782a0_0

struct s_145a782a0_0 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint64_t f0xc_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a782a0_0) == 20, "");

struct s_145a782a0_0;
struct s_140107cf0_0;
struct s_145a782a0_0;
struct s_140107cf0_0;

extern uint64_t g_1476d4da0;
extern uint32_t g_1476d4e13;

void sub_145a782a0(struct s_145a782a0_0 *a1);
void sub_145a782d0(struct s_145a782d0_0 *a1);
void sub_145a782f0(void);
void sub_145a78360(void);
void sub_145a783d0(struct s_145a783d0_0 *a1);
void sub_145a78400(struct s_145a78400_0 *a1);

#ifdef __cplusplus
}
#endif
