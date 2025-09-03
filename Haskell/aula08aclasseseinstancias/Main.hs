module Set where

data Set t = Set [t]
  deriving (Show)

instance Eq t => Eq (Set t) where
  (Set []) == (Set [])        = True
  (Set (a:as)) == (Set (b:bs)) = eq_Set (a:as) (b:bs)
  _ == _                      = False

eq_Set :: Eq t => [t] -> [t] -> Bool
eq_Set l1 l2 = subSet l1 l2 && subSet l2 l1

subSet :: Eq t => [t] -> [t] -> Bool
subSet [] _ = True
subSet (a:as) l2 = elem a l2 && subSet as l2

{-
subSet' :: [t] -> [t] -> Bool
subSet' [] _ = True
subSet' (a:as) l2 = subSet' as (filter (not . elem a) l2)
subSet' _ _ = False
-}